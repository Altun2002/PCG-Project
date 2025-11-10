
#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BSPNode.generated.h"


UCLASS()
class PCG_PROJECT_API UBSPNode : public UObject
{
    GENERATED_BODY()

public:
    FBox2D Bounds;

    UPROPERTY()
    UBSPNode* LeftChild;

    UPROPERTY()
    UBSPNode* RightChild;

    bool bIsLeaf;

    UBSPNode()    // Initialize variables 

    {
        LeftChild = nullptr;
        RightChild = nullptr;
        bIsLeaf = false;
    }

    void SplitNode(int32 MinSize, int32 Iterations, UWorld* World);
    TArray<FBox2D> GetLeafNodes();
};