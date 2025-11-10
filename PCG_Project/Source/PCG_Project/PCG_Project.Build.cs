// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class PCG_Project : ModuleRules
{
	public PCG_Project(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate",
            "ProceduralMeshComponent"
        });

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"PCG_Project",
			"PCG_Project/Variant_Platforming",
			"PCG_Project/Variant_Platforming/Animation",
			"PCG_Project/Variant_Combat",
			"PCG_Project/Variant_Combat/AI",
			"PCG_Project/Variant_Combat/Animation",
			"PCG_Project/Variant_Combat/Gameplay",
			"PCG_Project/Variant_Combat/Interfaces",
			"PCG_Project/Variant_Combat/UI",
			"PCG_Project/Variant_SideScrolling",
			"PCG_Project/Variant_SideScrolling/AI",
			"PCG_Project/Variant_SideScrolling/Gameplay",
			"PCG_Project/Variant_SideScrolling/Interfaces",
			"PCG_Project/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
