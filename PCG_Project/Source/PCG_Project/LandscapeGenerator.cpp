#include "LandscapeGenerator.h"
#include "Engine/World.h"
#include "Math/UnrealMathUtility.h"

ALandscapeGenerator::ALandscapeGenerator()
{
    PrimaryActorTick.bCanEverTick = false;
    RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));

    TerrainMesh = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("TerrainMesh"));
    TerrainMesh->SetupAttachment(RootComponent);
}

void ALandscapeGenerator::BeginPlay()
{
    Super::BeginPlay();
}

void ALandscapeGenerator::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ALandscapeGenerator::GenerateLandscape()
{
    UE_LOG(LogTemp, Warning, TEXT("Generating terrain"));
    CreateTerrainMesh();
}

void ALandscapeGenerator::CreateTerrainMesh()
{
    if (!TerrainMesh) return;

    TArray<FVector> Vertices;
    TArray<int32> Triangles;
    TArray<FVector2D> UVs;
    TArray<FVector> Normals;
    TArray<FProcMeshTangent> Tangents;
    TArray<FLinearColor> VertexColors;

    int32 VertexCount = GridResolution + 1;
    float CellSize = TerrainSize / GridResolution;
    float HalfSize = TerrainSize * 0.5f;

    UE_LOG(LogTemp, Warning, TEXT("Generating terrain mesh..."));

    for (int32 Y = 0; Y <= GridResolution; Y++)//generate vertices with varied height
    {
        for (int32 X = 0; X <= GridResolution; X++)
        {
            float WorldX = X * CellSize - HalfSize;
            float WorldY = Y * CellSize - HalfSize;
            FVector2D Location2D(WorldX, WorldY);

            float Height = CalculateVertexHeight(Location2D);

            Vertices.Add(FVector(WorldX, WorldY, Height));
            UVs.Add(FVector2D((float)X / GridResolution, (float)Y / GridResolution) * 10.0f);

            float HeightNormalized = Height / MountainHeight;
            VertexColors.Add(FLinearColor(HeightNormalized, 1.0f - HeightNormalized, 0.0f, 1.0f));
        }
    }

    for (int32 Y = 0; Y < GridResolution; Y++)//generate triangles
    {
        for (int32 X = 0; X < GridResolution; X++)
        {
            int32 BottomLeft = Y * VertexCount + X;
            int32 BottomRight = BottomLeft + 1;
            int32 TopLeft = (Y + 1) * VertexCount + X;
            int32 TopRight = TopLeft + 1;

            Triangles.Add(BottomLeft);
            Triangles.Add(TopLeft);
            Triangles.Add(BottomRight);

            Triangles.Add(BottomRight);
            Triangles.Add(TopLeft);
            Triangles.Add(TopRight);
        }
    }

    UKismetProceduralMeshLibrary::CalculateTangentsForMesh(Vertices, Triangles, UVs, Normals, Tangents);

    TerrainVertices = Vertices;//store vertices

    TerrainMesh->CreateMeshSection_LinearColor(0, Vertices, Triangles, Normals, UVs, VertexColors, Tangents, true);//create terrain mesh

    if (TerrainMaterial)
    {
        TerrainMesh->SetMaterial(0, TerrainMaterial);
    }

    TerrainMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);

    UE_LOG(LogTemp, Warning, TEXT("Terrain created with %d vertices"), Vertices.Num());
}


float ALandscapeGenerator::CalculateVertexHeight(const FVector2D& Location)
{
    float MountainIntensity = GetMountainIntensity(Location);

    if (MountainIntensity < 0.01f)
    {
        return CalculatePlainsHeight(Location);
    }
    else if (MountainIntensity > 0.99f)
    {
        return CalculateMountainsHeight(Location);
    }
    else
    {
        float PlainsHeight = CalculatePlainsHeight(Location);
        float MountainsHeight = CalculateMountainsHeight(Location);
        return FMath::Lerp(PlainsHeight, MountainsHeight, MountainIntensity);
    }
}

float ALandscapeGenerator::CalculatePlainsHeight(const FVector2D& Location)
{
    float BaseNoise = CalculateMultiOctaveNoise(Location, BaseNoiseScale, BaseNoiseOctaves);

    float HillNoise = CalculateMultiOctaveNoise(Location, BaseNoiseScale * 4.0f, 2);

    return (BaseNoise * 0.7f + HillNoise * 0.3f) * PlainHeightVariation;
}

float ALandscapeGenerator::CalculateMountainsHeight(const FVector2D& Location)
{
    float BaseMountain = CalculateMultiOctaveNoise(Location, MountainNoiseScale, 2);

    float MountainDetail = CalculateMultiOctaveNoise(Location, MountainNoiseScale * 4.0f, MountainNoiseOctaves - 2);

    float RidgeNoise = CalculateRidgedNoise(Location, RidgeNoiseScale);

    float CombinedNoise = (BaseMountain * 0.5f + MountainDetail * 0.3f + RidgeNoise * 0.2f);

    CombinedNoise = FMath::Pow(CombinedNoise, MountainPeakSharpness);

    return CombinedNoise * MountainHeight;
}

float ALandscapeGenerator::CalculateMultiOctaveNoise(const FVector2D& Location, float Scale, int32 Octaves)
{
    float TotalNoise = 0.0f;
    float Amplitude = 1.0f;
    float Frequency = Scale;
    float MaxAmplitude = 0.0f;

    for (int i = 0; i < Octaves; i++)
    {
        FVector2D NoiseLocation = Location * Frequency;
        float NoiseValue = FMath::PerlinNoise2D(NoiseLocation);

        TotalNoise += NoiseValue * Amplitude;
        MaxAmplitude += Amplitude;

        Amplitude *= Persistence;
        Frequency *= Lacunarity;
    }

    TotalNoise /= MaxAmplitude;
    TotalNoise = (TotalNoise + 1.0f) * 0.5f;

    return TotalNoise;
}

float ALandscapeGenerator::CalculateRidgedNoise(const FVector2D& Location, float Scale)
{
    FVector2D NoiseLocation = Location * Scale;
    float NoiseValue = FMath::PerlinNoise2D(NoiseLocation);

    float RidgeValue = 1.0f - FMath::Abs(NoiseValue);

    RidgeValue = FMath::Pow(RidgeValue, 2.0f);

    return RidgeValue;
}

float ALandscapeGenerator::GetDistanceToBSP(const FVector2D& Location)
{
    if (BSPBounds.IsInside(Location))
    {
        return 0.0f;
    }

    float DistanceToLeft = FMath::Max(0.0f, BSPBounds.Min.X - Location.X);
    float DistanceToRight = FMath::Max(0.0f, Location.X - BSPBounds.Max.X);
    float DistanceToBottom = FMath::Max(0.0f, BSPBounds.Min.Y - Location.Y);
    float DistanceToTop = FMath::Max(0.0f, Location.Y - BSPBounds.Max.Y);

    float HorizontalDistance = FMath::Max(DistanceToLeft, DistanceToRight);
    float VerticalDistance = FMath::Max(DistanceToBottom, DistanceToTop);

    return FMath::Max(HorizontalDistance, VerticalDistance);
}

float ALandscapeGenerator::GetMountainIntensity(const FVector2D& Location)
{
    FVector2D BSPCenter = BSPBounds.GetCenter();

    float NoiseScale = 0.0005f; 

    float MountainPattern = 0.0f;

    float BaseDistance = FVector2D::Distance(Location, BSPCenter);
    FVector2D BSPSize = BSPBounds.GetSize();
    float BSPRadius = FMath::Max(BSPSize.X, BSPSize.Y) * 0.7f;
    float NormalizedDistance = (BaseDistance - BSPRadius) / (MountainStartDistance + MountainBlendDistance);

    FVector2D LargeNoiseInput = Location * NoiseScale;
    float LargeNoise = FMath::PerlinNoise2D(LargeNoiseInput);

    FVector2D MediumNoiseInput = Location * NoiseScale * 3.0f + FVector2D(50.0f, 50.0f);
    float MediumNoise = FMath::PerlinNoise2D(MediumNoiseInput);

    FVector2D SmallNoiseInput = Location * NoiseScale * 8.0f + FVector2D(100.0f, 100.0f);
    float SmallNoise = FMath::PerlinNoise2D(SmallNoiseInput);

    float CombinedNoise = (LargeNoise * 0.5f + MediumNoise * 0.3f + SmallNoise * 0.2f);
    CombinedNoise = (CombinedNoise + 1.0f) * 0.5f; 

    float MountainStart = NormalizedDistance - 0.2f + (CombinedNoise * 0.6f); 
    MountainStart = FMath::Clamp(MountainStart, 0.0f, 1.0f);

    MountainStart = FMath::Pow(MountainStart, 0.7f);

    return FMath::SmoothStep(0.0f, 1.0f, MountainStart);
}
bool ALandscapeGenerator::IsPointInBSPArea(const FVector2D& Point)
{
    return BSPBounds.IsInside(Point);
}


void ALandscapeGenerator::SetBSPBounds(const FBox2D& Bounds)
{
    BSPBounds = Bounds;
}

FVector2D ALandscapeGenerator::GetRandomPointInNode(const FBox2D& NodeBounds)
{
    return FVector2D(
        FMath::FRandRange(NodeBounds.Min.X, NodeBounds.Max.X),
        FMath::FRandRange(NodeBounds.Min.Y, NodeBounds.Max.Y)
    );
}


void ALandscapeGenerator::GeneratePathways(const TArray<FVector>& PointsOfInterest)
{
    if (!GetWorld() || PointsOfInterest.Num() < 2)
    {
        UE_LOG(LogTemp, Warning, TEXT("Cannot generate roads - not enough points of interest"));
        return;
    }

    // Clear existing roads and tracking
    ClearRoads();
    CreatedRoads.Empty();

    UE_LOG(LogTemp, Warning, TEXT("Generating roads between %d points of interest"), PointsOfInterest.Num());

    for (int32 i = 0; i < PointsOfInterest.Num(); i++)
    {
        TArray<FVector> ClosestPoints = FindClosestPoints(PointsOfInterest[i], PointsOfInterest, 3);

        for (const FVector& ClosestPoint : ClosestPoints)
        {
            if (!IsRoadAlreadyExists(PointsOfInterest[i], ClosestPoint))
            {
                GenerateRoadBetweenPoints(PointsOfInterest[i], ClosestPoint);
                CreatedRoads.Add(TPair<FVector, FVector>(PointsOfInterest[i], ClosestPoint));
            }
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("Road generation complete - spawned %d road actors"), SpawnedRoadActors.Num());
    UE_LOG(LogTemp, Warning, TEXT("Unique roads created: %d"), CreatedRoads.Num());
}

bool ALandscapeGenerator::IsRoadAlreadyExists(const FVector& PointA, const FVector& PointB)
{
    for (const TPair<FVector, FVector>& Road : CreatedRoads)
    {
        // Check if this road exists in either direction (A->B or B->A)
        if ((Road.Key.Equals(PointA, 1.0f) && Road.Value.Equals(PointB, 1.0f)) ||
            (Road.Key.Equals(PointB, 1.0f) && Road.Value.Equals(PointA, 1.0f)))
        {
            return true;
        }
    }
    return false;
}

TArray<FVector> ALandscapeGenerator::FindClosestPoints(const FVector& Point, const TArray<FVector>& AllPoints, int32 NumClosest)
{
    TArray<TPair<float, FVector>> Distances;

    // Calculate distance to all other points
    for (const FVector& OtherPoint : AllPoints)
    {
        if (OtherPoint.Equals(Point, 1.0f)) // Skip itself
            continue;

        float Distance = FVector::Distance(Point, OtherPoint);
        Distances.Add(TPair<float, FVector>(Distance, OtherPoint));
    }

    Distances.Sort([](const TPair<float, FVector>& A, const TPair<float, FVector>& B) {
        return A.Key < B.Key;
        });

    TArray<FVector> Result;
    for (int32 i = 0; i < FMath::Min(NumClosest, Distances.Num()); i++)
    {
        Result.Add(Distances[i].Value);
    }

    return Result;
}


void ALandscapeGenerator::GenerateRoadBetweenPoints(const FVector& Start, const FVector& End)
{
    if (!RoadActorClass) 
    {
        UE_LOG(LogTemp, Error, TEXT("No RoadActorClass set!"));
        return;
    }

    FVector Direction = (End - Start).GetSafeNormal();
    float Distance = FVector::Distance(Start, End);
    
    float CurveFrequency = 0.001f;
    float CurveAmplitude = FMath::Min(RoadWidth * 2.0f, Distance * 0.1f);

    float SegmentSpacing = 500.0f; 
    int32 NumSegments = FMath::CeilToInt(Distance / SegmentSpacing);
    
    UE_LOG(LogTemp, Warning, TEXT("Generating road with %d segments over distance %.2f"), NumSegments, Distance);

    TArray<FVector> RoadPoints;
    
    for (int32 i = 0; i <= NumSegments; i++)
    {
        float T = (float)i / NumSegments;
        FVector RoadLocation = FMath::Lerp(Start, End, T);
        
        if (i > 0 && i < NumSegments)
        {
            float CurveOffset = FMath::PerlinNoise1D(T * Distance * CurveFrequency) * CurveAmplitude;
            FVector Perpendicular = FVector(-Direction.Y, Direction.X, 0).GetSafeNormal();
            RoadLocation += Perpendicular * CurveOffset;
        }
        RoadPoints.Add(RoadLocation);
    }
    
    for (int32 i = 0; i < RoadPoints.Num(); i++)
    {
        FVector CurrentLocation = RoadPoints[i];
        
        FVector SegmentDirection;
        if (i == 0)
        {
            SegmentDirection = (RoadPoints[i + 1] - CurrentLocation).GetSafeNormal();
        }
        else if (i == RoadPoints.Num() - 1)
        {
            SegmentDirection = (CurrentLocation - RoadPoints[i - 1]).GetSafeNormal();
        }
        else
        {
            FVector DirToNext = (RoadPoints[i + 1] - CurrentLocation).GetSafeNormal();
            FVector DirFromPrev = (CurrentLocation - RoadPoints[i - 1]).GetSafeNormal();
            SegmentDirection = (DirToNext + DirFromPrev).GetSafeNormal();
        }
        
        FVector TerrainHeight = GetTerrainHeightAtLocation(CurrentLocation);
        CurrentLocation.Z = TerrainHeight.Z + RoadElevation;
        
        SpawnRoadSegment(CurrentLocation, SegmentDirection);
    }
}

void ALandscapeGenerator::SpawnRoadSegment(const FVector& Location, const FVector& Direction)
{
    if (!GetWorld() || !RoadActorClass) return;

    FActorSpawnParameters SpawnParams;
    SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

    // Calculate rotation from direction
    FRotator Rotation = Direction.Rotation();

    AActor* RoadActor = GetWorld()->SpawnActor<AActor>(
        RoadActorClass,
        Location,
        Rotation,
        SpawnParams
    );

    if (RoadActor)
    {
       
        SpawnedRoadActors.Add(RoadActor);
        
        UE_LOG(LogTemp, VeryVerbose, TEXT("Spawned road segment at (%.2f, %.2f, %.2f)"), 
               Location.X, Location.Y, Location.Z);
    }
}
void ALandscapeGenerator::ClearRoads()
{
    for (AActor* RoadActor : SpawnedRoadActors)
    {
        if (RoadActor && IsValid(RoadActor))
        {
            RoadActor->Destroy();
        }
    }
    SpawnedRoadActors.Empty();
    CreatedRoads.Empty(); // Clear the road tracking
    UE_LOG(LogTemp, Warning, TEXT("Cleared all road actors"));
}
FVector ALandscapeGenerator::GetTerrainHeightAtLocation(const FVector& Location)
{
    if (TerrainVertices.Num() == 0)
    {
        FVector2D Location2D(Location.X, Location.Y);
        float Height = CalculateVertexHeight(Location2D);
        return FVector(Location.X, Location.Y, Height);
    }

    float HalfSize = TerrainSize * 0.5f;
    float CellSize = TerrainSize / GridResolution;

    float GridX = (Location.X + HalfSize) / CellSize;
    float GridY = (Location.Y + HalfSize) / CellSize;

    int32 X0 = FMath::Clamp(FMath::FloorToInt(GridX), 0, GridResolution - 1);
    int32 Y0 = FMath::Clamp(FMath::FloorToInt(GridY), 0, GridResolution - 1);
    int32 X1 = FMath::Clamp(X0 + 1, 0, GridResolution - 1);
    int32 Y1 = FMath::Clamp(Y0 + 1, 0, GridResolution - 1);

    float FX = GridX - X0;
    float FY = GridY - Y0;

    int32 VertexCount = GridResolution + 1;

    float H00 = TerrainVertices[Y0 * VertexCount + X0].Z;
    float H10 = TerrainVertices[Y0 * VertexCount + X1].Z;
    float H01 = TerrainVertices[Y1 * VertexCount + X0].Z;
    float H11 = TerrainVertices[Y1 * VertexCount + X1].Z;

    float Top = FMath::Lerp(H00, H10, FX);
    float Bottom = FMath::Lerp(H01, H11, FX);
    float FinalHeight = FMath::Lerp(Top, Bottom, FY);

    return FVector(Location.X, Location.Y, FinalHeight);
}