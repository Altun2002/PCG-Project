#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ProceduralMeshComponent.h"
#include "KismetProceduralMeshLibrary.h"
#include "LandscapeGenerator.generated.h"

UCLASS()
class PCG_PROJECT_API ALandscapeGenerator : public AActor
{
    GENERATED_BODY()

public:
    ALandscapeGenerator();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float BaseNoiseScale = 0.001f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float MountainNoiseScale = 0.0005f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float RidgeNoiseScale = 0.0002f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float MountainHeight = 1000.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float PlainHeightVariation = 100.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    int32 GridResolution = 200;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float TerrainSize = 20000.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float MountainStartDistance = 1000.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    float MountainBlendDistance = 2000.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Roads")
    float RoadWidth = 500.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Roads")
    float RoadElevation = 5.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Roads")
    float RoadSegmentSpacing = 200.0f; // Distance between road actors

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Roads")
    TSubclassOf<AActor> RoadActorClass; // Actor to spawn for roads

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Noise")
    int32 BaseNoiseOctaves = 3;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Noise")
    int32 MountainNoiseOctaves = 5;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Noise")
    float Lacunarity = 2.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Noise")
    float Persistence = 0.5f;

    // Mountain shaping
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Mountains")
    float MountainRidgeStrength = 300.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Mountains")
    float MountainPeakSharpness = 2.0f;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Terrain")
    UProceduralMeshComponent* TerrainMesh;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Terrain")
    UMaterialInterface* TerrainMaterial;

    UFUNCTION(BlueprintCallable, Category = "Terrain")
    void GenerateLandscape();

    UFUNCTION(BlueprintCallable, Category = "Roads")
    void GeneratePathways(const TArray<FVector>& PointsOfInterest);

    void SetBSPBounds(const FBox2D& Bounds);
    FVector2D GetRandomPointInNode(const FBox2D& NodeBounds);

    UFUNCTION(BlueprintCallable, Category = "Roads")
    void ClearRoads();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

private:
    FBox2D BSPBounds;
    TArray<FVector> TerrainVertices;
    TArray<AActor*> SpawnedRoadActors; // Store spawned road actors

    void CreateTerrainMesh();
    float CalculateVertexHeight(const FVector2D& Location);
    float CalculatePlainsHeight(const FVector2D& Location);
    float CalculateMountainsHeight(const FVector2D& Location);
    float CalculateMultiOctaveNoise(const FVector2D& Location, float Scale, int32 Octaves);
    float CalculateRidgedNoise(const FVector2D& Location, float Scale);
    float GetDistanceToBSP(const FVector2D& Location);
    float GetMountainIntensity(const FVector2D& Location);
    bool IsPointInBSPArea(const FVector2D& Point);
    FVector GetTerrainHeightAtLocation(const FVector& Location);

    void GenerateRoadBetweenPoints(const FVector& Start, const FVector& End);
    void SpawnRoadSegment(const FVector& Location, const FVector& Direction);
    TArray<FVector> FindClosestPoints(const FVector& Point, const TArray<FVector>& AllPoints, int32 NumClosest);
    bool IsRoadAlreadyExists(const FVector& PointA, const FVector& PointB);

    TArray<TPair<FVector, FVector>> CreatedRoads;
};