// BSPGenerator.cpp
#include "BSPGenerator.h"
#include "BSPNode.h"
#include "Engine/World.h"

ABSPGenerator::ABSPGenerator()
{
    PrimaryActorTick.bCanEverTick = false;
    RootNode = nullptr;
    bAutoGenerateOnBeginPlay = false;
    MaxSquares = 4;
    MinSquareDistance = 2500.0f;
    bPrioritizeSquares = true;

}

void ABSPGenerator::GenerateBSP()
{
    ClearGeneratedActors();
    ClearBSPTree();
    SquareLocations.Empty();

    RootNode = NewObject<UBSPNode>();
    FBox2D MapBounds = FBox2D(
        FVector2D(-MapWidth / 2, -MapHeight / 2),
        FVector2D(MapWidth / 2, MapHeight / 2)
    );
    RootNode->Bounds = MapBounds;

    RootNode->SplitNode(MinPartitionSize, SplitIterations, GetWorld());

    SpawnObjectsInLeafNodes();

    // Generate landscape and pathways
    if (LandscapeGenerator.ToSoftObjectPath().IsValid())
    {
        ALandscapeGenerator* LandscapeInstance = LandscapeGenerator.Get();
        if (LandscapeInstance)
        {
            LandscapeInstance->SetBSPBounds(MapBounds);

            LandscapeInstance->GenerateLandscape();

            TArray<FVector> PointsOfInterest = SquareLocations;

            UE_LOG(LogTemp, Warning, TEXT("Using %d square locations as points of interest"), PointsOfInterest.Num());

            for (int32 i = 0; i < PointsOfInterest.Num(); i++)
            {
                UE_LOG(LogTemp, Warning, TEXT("POI %d: (%.2f, %.2f)"),
                    i, PointsOfInterest[i].X, PointsOfInterest[i].Y);
            }

            LandscapeInstance->GeneratePathways(PointsOfInterest);
        }
        SpawnCirclesAfterRoads();
    }

}

void ABSPGenerator::SpawnObjectsInLeafNodes()
{
    if (!RootNode || !GetWorld()) return;

    TArray<FBox2D> LeafBounds = RootNode->GetLeafNodes();
    SquareLocations.Empty();
    SquareCandidates.Empty();

    // Step 1: Find all potential square locations that meet distance requirements
    TArray<int32> LeafIndices;
    for (int32 i = 0; i < LeafBounds.Num(); i++)
    {
        LeafIndices.Add(i);
    }

    // Shuffle for random selection
    for (int32 i = LeafIndices.Num() - 1; i > 0; i--)
    {
        int32 j = FMath::RandRange(0, i);
        LeafIndices.Swap(i, j);
    }

    // Step 2: Pre-calculate which partitions can hold squares
    TArray<int32> ValidSquareLeaves;
    for (int32 LeafIndex : LeafIndices)
    {
        const FBox2D& Bounds = LeafBounds[LeafIndex];

        // Check if this partition is large enough to respect minimum distance
        if (CanPartitionHoldSquare(Bounds, SquareLocations))
        {
            ValidSquareLeaves.Add(LeafIndex);
        }
    }

    // Step 3: Place squares with guaranteed distance
    int32 SquaresSpawned = 0;
    for (int32 LeafIndex : ValidSquareLeaves)
    {
        if (SquaresSpawned >= MaxSquares) break;

        const FBox2D& Bounds = LeafBounds[LeafIndex];

        float Margin = 100.0f;
        FBox2D SpawnBounds = FBox2D(
            Bounds.Min + FVector2D(Margin, Margin),
            Bounds.Max - FVector2D(Margin, Margin)
        );

        if (SpawnBounds.GetSize().X < 0 || SpawnBounds.GetSize().Y < 0)
            continue;

        // Find the position furthest from existing squares
        FVector BestLocation = FVector::ZeroVector;
        float BestMinDistance = -1.0f;

        for (int32 attempt = 0; attempt < 15; attempt++)
        {
            FVector2D SpawnPoint = GetRandomPointInBounds(SpawnBounds);
            FVector WorldLocation = FVector(SpawnPoint.X, SpawnPoint.Y, 0);

            // Calculate minimum distance to existing squares
            float MinDistanceToExisting = FLT_MAX;
            for (const FVector& ExistingSquare : SquareLocations)
            {
                float Distance = FVector::Distance(WorldLocation, ExistingSquare);
                MinDistanceToExisting = FMath::Min(MinDistanceToExisting, Distance);
            }

            if (SquareLocations.Num() == 0) MinDistanceToExisting = MinSquareDistance;

            // Keep the position with the best minimum distance
            if (MinDistanceToExisting > BestMinDistance)
            {
                BestMinDistance = MinDistanceToExisting;
                BestLocation = WorldLocation;
            }
        }

        // Only spawn if we found a good position
        if (BestMinDistance >= MinSquareDistance * 0.8f) // Allow 80% of required distance
        {
            FActorSpawnParameters SpawnParams;
            SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

            AActor* SpawnedActor = GetWorld()->SpawnActor<AActor>(
                SquareActorClass,
                BestLocation,
                FRotator::ZeroRotator,
                SpawnParams
            );

            if (SpawnedActor)
            {
                SpawnedActors.Add(SpawnedActor);
                SquareLocations.Add(BestLocation);
                SquaresSpawned++;

                UE_LOG(LogTemp, Warning, TEXT("Placed square %d with min distance: %.2f"),
                    SquaresSpawned, BestMinDistance);
            }
        }
    }

    // Step 4: REMOVE the circle spawning code from here - we'll do it later after roads
    // Just log that we'll spawn circles later
    UE_LOG(LogTemp, Warning, TEXT("Squares placed. Circles will be spawned after road generation."));

    // Final distance validation for squares only
    UE_LOG(LogTemp, Warning, TEXT("=== FINAL SQUARE DISTANCE CHECK ==="));
    for (int32 i = 0; i < SquareLocations.Num(); i++)
    {
        for (int32 j = i + 1; j < SquareLocations.Num(); j++)
        {
            float Distance = FVector::Distance(SquareLocations[i], SquareLocations[j]);
            UE_LOG(LogTemp, Warning, TEXT("Square %d to %d: %.2f units"), i, j, Distance);
        }
    }
}
void ABSPGenerator::SpawnCirclesAfterRoads()
{
    if (!RootNode || !GetWorld() || !CircleActorClass)
    {
        UE_LOG(LogTemp, Error, TEXT("Cannot spawn circles - missing requirements"));
        return;
    }

    TArray<FBox2D> LeafBounds = RootNode->GetLeafNodes();
    int32 CirclesSpawned = 0;
    int32 MaxAttemptsPerLeaf = 10; // Increased attempts per leaf
    int32 MaxTotalCircles = 20; // Maximum circles to spawn overall

    UE_LOG(LogTemp, Warning, TEXT("Spawning circles after road generation..."));

    // Shuffle leaf indices for more random distribution
    TArray<int32> LeafIndices;
    for (int32 i = 0; i < LeafBounds.Num(); i++)
    {
        LeafIndices.Add(i);
    }

    // Shuffle the leaves
    for (int32 i = LeafIndices.Num() - 1; i > 0; i--)
    {
        int32 j = FMath::RandRange(0, i);
        LeafIndices.Swap(i, j);
    }

    for (int32 LeafIndex : LeafIndices)
    {
        if (CirclesSpawned >= MaxTotalCircles) break;

        const FBox2D& Bounds = LeafBounds[LeafIndex];

        // Skip leaves that have squares
        bool bHasSquare = false;
        for (const FVector& SquareLoc : SquareLocations)
        {
            FVector2D SquareLoc2D(SquareLoc.X, SquareLoc.Y);
            if (Bounds.IsInside(SquareLoc2D))
            {
                bHasSquare = true;
                break;
            }
        }
        if (bHasSquare) continue;

        float Margin = 100.0f;
        FBox2D SpawnBounds = FBox2D(
            Bounds.Min + FVector2D(Margin, Margin),
            Bounds.Max - FVector2D(Margin, Margin)
        );

        if (SpawnBounds.GetSize().X < 0 || SpawnBounds.GetSize().Y < 0)
            continue;

        // Try multiple random positions in this leaf until we find a valid one
        bool bCircleSpawnedInThisLeaf = false;
        for (int32 attempt = 0; attempt < MaxAttemptsPerLeaf; attempt++)
        {
            FVector2D SpawnPoint = GetRandomPointInBounds(SpawnBounds);
            FVector WorldLocation = FVector(SpawnPoint.X, SpawnPoint.Y, 0);

            // Check if this location collides with any road
            if (!IsLocationCollidingWithRoads(WorldLocation))
            {
                FActorSpawnParameters SpawnParams;
                SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

                // ADD RANDOM ROTATION
                FRotator RandomRotation = FRotator(
                    0.0f,                                    // Pitch (keep at 0 for natural ground placement)
                    FMath::FRandRange(0.0f, 360.0f),         // Yaw (full 360 degree rotation)
                    0.0f                                     // Roll (keep at 0 for stability)
                );

                AActor* SpawnedActor = GetWorld()->SpawnActor<AActor>(
                    CircleActorClass,
                    WorldLocation,
                    RandomRotation,  // CHANGED: Use random rotation instead of ZeroRotator
                    SpawnParams
                );

                if (SpawnedActor)
                {
                    SpawnedActors.Add(SpawnedActor);
                    CirclesSpawned++;
                    bCircleSpawnedInThisLeaf = true;
                    UE_LOG(LogTemp, Warning, TEXT("Placed rock %d at (%.2f, %.2f) with rotation %.2f"),
                        CirclesSpawned, WorldLocation.X, WorldLocation.Y, RandomRotation.Yaw);
                    break; // Successfully placed one circle in this leaf, move to next leaf
                }
            }
            else
            {
                UE_LOG(LogTemp, VeryVerbose, TEXT("Rock position collides with road, trying another location (attempt %d)"), attempt + 1);
            }
        }

        if (!bCircleSpawnedInThisLeaf)
        {
            UE_LOG(LogTemp, Warning, TEXT("Could not find valid position for rock in leaf %d after %d attempts"),
                LeafIndex, MaxAttemptsPerLeaf);
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("Spawned %d rocks after road generation"), CirclesSpawned);
}
bool ABSPGenerator::IsLocationCollidingWithRoads(const FVector& Location)
{
    if (!GetWorld()) return false;

    // Do a simple sphere trace to check for road collisions
    TArray<FHitResult> HitResults;
    FCollisionQueryParams CollisionParams;
    CollisionParams.AddIgnoredActor(this);

    // Ignore already spawned actors
    for (AActor* Actor : SpawnedActors)
    {
        if (Actor && IsValid(Actor))
        {
            CollisionParams.AddIgnoredActor(Actor);
        }
    }

    float CheckRadius = 500.0f;
    bool bHasHit = GetWorld()->SweepMultiByChannel(
        HitResults,
        Location,
        Location + FVector(0, 0, 1), // Small upward vector
        FQuat::Identity,
        ECC_WorldStatic,
        FCollisionShape::MakeSphere(CheckRadius),
        CollisionParams
    );

    if (bHasHit)
    {
        for (const FHitResult& Hit : HitResults)
        {
            AActor* HitActor = Hit.GetActor();
            if (HitActor && IsValid(HitActor))
            {
                FString ActorName = HitActor->GetName();
                if (ActorName.Contains("Square") || ActorName.Contains("square") || HitActor->ActorHasTag("Square"))
                {
                    return true;
                }
            }
        }
    }

    return false;
}
bool ABSPGenerator::CanPartitionHoldSquare(const FBox2D& Bounds, const TArray<FVector>& ExistingSquares)
{
    // Calculate the center of this partition
    FVector PartitionCenter = FVector(Bounds.GetCenter().X, Bounds.GetCenter().Y, 0);

    // Check distance to all existing squares
    for (const FVector& ExistingSquare : ExistingSquares)
    {
        float Distance = FVector::Distance(PartitionCenter, ExistingSquare);
        if (Distance < MinSquareDistance)
        {
            return false; // This partition is too close to an existing square
        }
    }

    FVector2D PartitionSize = Bounds.GetSize();
    if (PartitionSize.X < MinSquareDistance * 0.1f || PartitionSize.Y < MinSquareDistance * 0.1f)
    {
        return false; // Partition too small
    }

    return true;
}

TSubclassOf<AActor> ABSPGenerator::ChooseActorClassForLeaf(int32 LeafIndex, int32 TotalLeaves)
{
    if (!bPrioritizeSquares)
    {
        return FMath::RandBool() ? SquareActorClass : CircleActorClass;
    }

    if (LeafIndex < MaxSquares)
    {
        return SquareActorClass;
    }

    return CircleActorClass;
}

bool ABSPGenerator::IsValidSquareLocation(const FVector& ProposedLocation)
{
    if (SquareLocations.Num() == 0)
        return true; // First square is always valid

    for (const FVector& ExistingLocation : SquareLocations)
    {
        float Distance = FVector::Distance(ProposedLocation, ExistingLocation);
        UE_LOG(LogTemp, Log, TEXT("Checking distance: %.2f vs required: %.2f"), Distance, MinSquareDistance);

        if (Distance < MinSquareDistance)
        {
            UE_LOG(LogTemp, Warning, TEXT("Location rejected - too close to existing square. Distance: %.2f"), Distance);
            return false;
        }
    }
    return true;
}

FVector2D ABSPGenerator::GetRandomPointInBounds(const FBox2D& Bounds)
{
    return FVector2D(
        FMath::FRandRange(Bounds.Min.X, Bounds.Max.X),
        FMath::FRandRange(Bounds.Min.Y, Bounds.Max.Y)
    );
}

void ABSPGenerator::ClearGeneratedActors()
{
    for (AActor* Actor : SpawnedActors)
    {
        if (Actor && IsValid(Actor))
        {
            Actor->Destroy();
        }
    }
    SpawnedActors.Empty();
    SquareLocations.Empty(); 
}

void ABSPGenerator::BeginPlay()
{
    Super::BeginPlay();

    if (bAutoGenerateOnBeginPlay)
    {
        GenerateBSP();
    }
}

void ABSPGenerator::ClearBSPTree()
{
    if (RootNode)
    {
        RootNode = nullptr;
    }
}

void ABSPGenerator::RegenerateBSP()
{
    GenerateBSP();
}

TArray<FBox2D> ABSPGenerator::GetLeafBoundsWithSquarePriority()
{
    if (RootNode)
    {
        return RootNode->GetLeafNodes();
    }
    return TArray<FBox2D>();
}
