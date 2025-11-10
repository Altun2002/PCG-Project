#include "BSPNode.h"

void UBSPNode::SplitNode(int32 MinSize, int32 Iterations, UWorld* World)
{
    if (Iterations <= 0 ||
        Bounds.GetSize().X <= MinSize * 2 ||
        Bounds.GetSize().Y <= MinSize * 2)
    {
        bIsLeaf = true;
        return;
    }

    bool bSplitHorizontal = FMath::RandBool();

    if (Bounds.GetSize().X > Bounds.GetSize().Y * 1.5f)
        bSplitHorizontal = false;
    else if (Bounds.GetSize().Y > Bounds.GetSize().X * 1.5f)
        bSplitHorizontal = true;

    float SplitRatio = FMath::FRandRange(0.3f, 0.7f);

    if (World)//draw lines
    {
        FVector Start, End;
        float SplitPos;

        if (bSplitHorizontal)
        {
            SplitPos = Bounds.Min.Y + (Bounds.GetSize().Y * SplitRatio);
            Start = FVector(Bounds.Min.X, SplitPos, 50.0f); // Z=50 to see above floor
            End = FVector(Bounds.Max.X, SplitPos, 50.0f);
        }
        else
        {
            SplitPos = Bounds.Min.X + (Bounds.GetSize().X * SplitRatio);
            Start = FVector(SplitPos, Bounds.Min.Y, 50.0f);
            End = FVector(SplitPos, Bounds.Max.Y, 50.0f);
        }

        DrawDebugLine(World, Start, End, FColor::Red, true, -1.0f, 0, 5.0f);
    }

    LeftChild = NewObject<UBSPNode>();
    RightChild = NewObject<UBSPNode>();

    if (bSplitHorizontal)
    {
        float SplitY = Bounds.Min.Y + (Bounds.GetSize().Y * SplitRatio);

        LeftChild->Bounds = FBox2D(
            FVector2D(Bounds.Min.X, Bounds.Min.Y),
            FVector2D(Bounds.Max.X, SplitY)
        );

        RightChild->Bounds = FBox2D(
            FVector2D(Bounds.Min.X, SplitY),
            FVector2D(Bounds.Max.X, Bounds.Max.Y)
        );
    }
    else
    {
        float SplitX = Bounds.Min.X + (Bounds.GetSize().X * SplitRatio);

        LeftChild->Bounds = FBox2D(
            FVector2D(Bounds.Min.X, Bounds.Min.Y),
            FVector2D(SplitX, Bounds.Max.Y)
        );

        RightChild->Bounds = FBox2D(
            FVector2D(SplitX, Bounds.Min.Y),
            FVector2D(Bounds.Max.X, Bounds.Max.Y)
        );
    }

    LeftChild->SplitNode(MinSize, Iterations - 1, World);
    RightChild->SplitNode(MinSize, Iterations - 1, World);
}

TArray<FBox2D> UBSPNode::GetLeafNodes()   //Store the leaf nodes in an array
{
    TArray<FBox2D> LeafBounds;

    if (bIsLeaf)
    {
        LeafBounds.Add(Bounds);
    }
    else
    {
        if (LeftChild) LeafBounds.Append(LeftChild->GetLeafNodes());
        if (RightChild) LeafBounds.Append(RightChild->GetLeafNodes());
    }

    return LeafBounds;
}
