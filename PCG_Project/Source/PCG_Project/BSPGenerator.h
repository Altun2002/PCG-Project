#pragma once
#include "LandscapeGenerator.h"
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BSPGenerator.generated.h"

class UBSPNode;
class ALandscapeGenerator;

USTRUCT()
struct FSquareSpawnCandidate
{
    GENERATED_BODY()

    FVector Location;
    FBox2D Bounds;
    int32 LeafIndex;
};
UCLASS(Blueprintable)
class PCG_PROJECT_API ABSPGenerator : public AActor
{
    GENERATED_BODY()

public:
    ABSPGenerator();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BSP Settings")
    int32 MapWidth = 10000;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BSP Settings")
    int32 MapHeight = 10000;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BSP Settings")
    int32 MinPartitionSize = 500;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BSP Settings")
    int32 SplitIterations = 4;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning")
    TSubclassOf<AActor> SquareActorClass;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning")
    TSubclassOf<AActor> CircleActorClass;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BSP Settings")
    bool bAutoGenerateOnBeginPlay = false;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning Rules")
    int32 MaxSquares = 4;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning Rules")
    float MinSquareDistance = 25000.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawning Rules")
    bool bPrioritizeSquares = true;

    UFUNCTION(BlueprintCallable, Category = "BSP")
    void GenerateBSP();

    UFUNCTION(BlueprintCallable, Category = "BSP")
    void ClearGeneratedActors();

    UFUNCTION(BlueprintCallable, Category = "BSP")
    void RegenerateBSP();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    TSoftObjectPtr<ALandscapeGenerator> LandscapeGenerator;
    
    UFUNCTION(BlueprintCallable, Category = "Spawning")
    void SpawnCirclesAfterRoads();

protected:
    virtual void BeginPlay() override;

private:
    TArray<FSquareSpawnCandidate> SquareCandidates;
    bool CanPartitionHoldSquare(const FBox2D& Bounds, const TArray<FVector>& ExistingSquares);
    TArray<FBox2D> GetLeafBoundsWithSquarePriority();
    UPROPERTY()
    TObjectPtr<UBSPNode> RootNode;

    UPROPERTY()
    TArray<TObjectPtr<AActor>> SpawnedActors;
    UPROPERTY()
    TArray<FVector> SquareLocations;

    void SpawnObjectsInLeafNodes();
    FVector2D GetRandomPointInBounds(const FBox2D& Bounds);
    void ClearBSPTree();
    bool IsValidSquareLocation(const FVector& ProposedLocation);
    TSubclassOf<AActor> ChooseActorClassForLeaf(int32 LeafIndex, int32 TotalLeaves);
    bool IsLocationCollidingWithRoads(const FVector& Location);
};
