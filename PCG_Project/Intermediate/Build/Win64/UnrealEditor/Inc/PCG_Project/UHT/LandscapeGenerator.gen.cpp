// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LandscapeGenerator.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLandscapeGenerator() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface_NoRegister();
PCG_PROJECT_API UClass* Z_Construct_UClass_ALandscapeGenerator();
PCG_PROJECT_API UClass* Z_Construct_UClass_ALandscapeGenerator_NoRegister();
PROCEDURALMESHCOMPONENT_API UClass* Z_Construct_UClass_UProceduralMeshComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_PCG_Project();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ALandscapeGenerator Function ClearRoads **********************************
struct Z_Construct_UFunction_ALandscapeGenerator_ClearRoads_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Roads" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapeGenerator_ClearRoads_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALandscapeGenerator, nullptr, "ClearRoads", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapeGenerator_ClearRoads_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALandscapeGenerator_ClearRoads_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALandscapeGenerator_ClearRoads()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapeGenerator_ClearRoads_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALandscapeGenerator::execClearRoads)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearRoads();
	P_NATIVE_END;
}
// ********** End Class ALandscapeGenerator Function ClearRoads ************************************

// ********** Begin Class ALandscapeGenerator Function GenerateLandscape ***************************
struct Z_Construct_UFunction_ALandscapeGenerator_GenerateLandscape_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapeGenerator_GenerateLandscape_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALandscapeGenerator, nullptr, "GenerateLandscape", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapeGenerator_GenerateLandscape_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALandscapeGenerator_GenerateLandscape_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ALandscapeGenerator_GenerateLandscape()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapeGenerator_GenerateLandscape_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALandscapeGenerator::execGenerateLandscape)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GenerateLandscape();
	P_NATIVE_END;
}
// ********** End Class ALandscapeGenerator Function GenerateLandscape *****************************

// ********** Begin Class ALandscapeGenerator Function GeneratePathways ****************************
struct Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics
{
	struct LandscapeGenerator_eventGeneratePathways_Parms
	{
		TArray<FVector> PointsOfInterest;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Roads" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PointsOfInterest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_PointsOfInterest_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PointsOfInterest;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::NewProp_PointsOfInterest_Inner = { "PointsOfInterest", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::NewProp_PointsOfInterest = { "PointsOfInterest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(LandscapeGenerator_eventGeneratePathways_Parms, PointsOfInterest), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PointsOfInterest_MetaData), NewProp_PointsOfInterest_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::NewProp_PointsOfInterest_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::NewProp_PointsOfInterest,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ALandscapeGenerator, nullptr, "GeneratePathways", Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::PropPointers), sizeof(Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::LandscapeGenerator_eventGeneratePathways_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::LandscapeGenerator_eventGeneratePathways_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALandscapeGenerator::execGeneratePathways)
{
	P_GET_TARRAY_REF(FVector,Z_Param_Out_PointsOfInterest);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GeneratePathways(Z_Param_Out_PointsOfInterest);
	P_NATIVE_END;
}
// ********** End Class ALandscapeGenerator Function GeneratePathways ******************************

// ********** Begin Class ALandscapeGenerator ******************************************************
void ALandscapeGenerator::StaticRegisterNativesALandscapeGenerator()
{
	UClass* Class = ALandscapeGenerator::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ClearRoads", &ALandscapeGenerator::execClearRoads },
		{ "GenerateLandscape", &ALandscapeGenerator::execGenerateLandscape },
		{ "GeneratePathways", &ALandscapeGenerator::execGeneratePathways },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ALandscapeGenerator;
UClass* ALandscapeGenerator::GetPrivateStaticClass()
{
	using TClass = ALandscapeGenerator;
	if (!Z_Registration_Info_UClass_ALandscapeGenerator.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LandscapeGenerator"),
			Z_Registration_Info_UClass_ALandscapeGenerator.InnerSingleton,
			StaticRegisterNativesALandscapeGenerator,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_ALandscapeGenerator.InnerSingleton;
}
UClass* Z_Construct_UClass_ALandscapeGenerator_NoRegister()
{
	return ALandscapeGenerator::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ALandscapeGenerator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "LandscapeGenerator.h" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseNoiseScale_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MountainNoiseScale_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RidgeNoiseScale_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MountainHeight_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlainHeightVariation_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GridResolution_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TerrainSize_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MountainStartDistance_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MountainBlendDistance_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadWidth_MetaData[] = {
		{ "Category", "Roads" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadElevation_MetaData[] = {
		{ "Category", "Roads" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadSegmentSpacing_MetaData[] = {
		{ "Category", "Roads" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadActorClass_MetaData[] = {
		{ "Category", "Roads" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Distance between road actors\n" },
#endif
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Distance between road actors" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseNoiseOctaves_MetaData[] = {
		{ "Category", "Noise" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Actor to spawn for roads\n" },
#endif
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Actor to spawn for roads" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MountainNoiseOctaves_MetaData[] = {
		{ "Category", "Noise" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Lacunarity_MetaData[] = {
		{ "Category", "Noise" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Persistence_MetaData[] = {
		{ "Category", "Noise" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MountainRidgeStrength_MetaData[] = {
		{ "Category", "Mountains" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Mountain shaping\n" },
#endif
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Mountain shaping" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MountainPeakSharpness_MetaData[] = {
		{ "Category", "Mountains" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TerrainMesh_MetaData[] = {
		{ "Category", "Terrain" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TerrainMaterial_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "LandscapeGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseNoiseScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MountainNoiseScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RidgeNoiseScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MountainHeight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PlainHeightVariation;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GridResolution;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TerrainSize;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MountainStartDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MountainBlendDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadElevation;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadSegmentSpacing;
	static const UECodeGen_Private::FClassPropertyParams NewProp_RoadActorClass;
	static const UECodeGen_Private::FIntPropertyParams NewProp_BaseNoiseOctaves;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MountainNoiseOctaves;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Lacunarity;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Persistence;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MountainRidgeStrength;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MountainPeakSharpness;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TerrainMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TerrainMaterial;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ALandscapeGenerator_ClearRoads, "ClearRoads" }, // 1958041435
		{ &Z_Construct_UFunction_ALandscapeGenerator_GenerateLandscape, "GenerateLandscape" }, // 1966244694
		{ &Z_Construct_UFunction_ALandscapeGenerator_GeneratePathways, "GeneratePathways" }, // 1767856406
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALandscapeGenerator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_BaseNoiseScale = { "BaseNoiseScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, BaseNoiseScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseNoiseScale_MetaData), NewProp_BaseNoiseScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainNoiseScale = { "MountainNoiseScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, MountainNoiseScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MountainNoiseScale_MetaData), NewProp_MountainNoiseScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RidgeNoiseScale = { "RidgeNoiseScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, RidgeNoiseScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RidgeNoiseScale_MetaData), NewProp_RidgeNoiseScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainHeight = { "MountainHeight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, MountainHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MountainHeight_MetaData), NewProp_MountainHeight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_PlainHeightVariation = { "PlainHeightVariation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, PlainHeightVariation), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlainHeightVariation_MetaData), NewProp_PlainHeightVariation_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_GridResolution = { "GridResolution", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, GridResolution), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GridResolution_MetaData), NewProp_GridResolution_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_TerrainSize = { "TerrainSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, TerrainSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TerrainSize_MetaData), NewProp_TerrainSize_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainStartDistance = { "MountainStartDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, MountainStartDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MountainStartDistance_MetaData), NewProp_MountainStartDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainBlendDistance = { "MountainBlendDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, MountainBlendDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MountainBlendDistance_MetaData), NewProp_MountainBlendDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadWidth = { "RoadWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, RoadWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadWidth_MetaData), NewProp_RoadWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadElevation = { "RoadElevation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, RoadElevation), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadElevation_MetaData), NewProp_RoadElevation_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadSegmentSpacing = { "RoadSegmentSpacing", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, RoadSegmentSpacing), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadSegmentSpacing_MetaData), NewProp_RoadSegmentSpacing_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadActorClass = { "RoadActorClass", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, RoadActorClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadActorClass_MetaData), NewProp_RoadActorClass_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_BaseNoiseOctaves = { "BaseNoiseOctaves", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, BaseNoiseOctaves), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseNoiseOctaves_MetaData), NewProp_BaseNoiseOctaves_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainNoiseOctaves = { "MountainNoiseOctaves", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, MountainNoiseOctaves), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MountainNoiseOctaves_MetaData), NewProp_MountainNoiseOctaves_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_Lacunarity = { "Lacunarity", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, Lacunarity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Lacunarity_MetaData), NewProp_Lacunarity_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_Persistence = { "Persistence", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, Persistence), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Persistence_MetaData), NewProp_Persistence_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainRidgeStrength = { "MountainRidgeStrength", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, MountainRidgeStrength), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MountainRidgeStrength_MetaData), NewProp_MountainRidgeStrength_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainPeakSharpness = { "MountainPeakSharpness", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, MountainPeakSharpness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MountainPeakSharpness_MetaData), NewProp_MountainPeakSharpness_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_TerrainMesh = { "TerrainMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, TerrainMesh), Z_Construct_UClass_UProceduralMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TerrainMesh_MetaData), NewProp_TerrainMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_TerrainMaterial = { "TerrainMaterial", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALandscapeGenerator, TerrainMaterial), Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TerrainMaterial_MetaData), NewProp_TerrainMaterial_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALandscapeGenerator_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_BaseNoiseScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainNoiseScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RidgeNoiseScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_PlainHeightVariation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_GridResolution,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_TerrainSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainStartDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainBlendDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadElevation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadSegmentSpacing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_RoadActorClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_BaseNoiseOctaves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainNoiseOctaves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_Lacunarity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_Persistence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainRidgeStrength,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_MountainPeakSharpness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_TerrainMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapeGenerator_Statics::NewProp_TerrainMaterial,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapeGenerator_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ALandscapeGenerator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_PCG_Project,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapeGenerator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALandscapeGenerator_Statics::ClassParams = {
	&ALandscapeGenerator::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ALandscapeGenerator_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapeGenerator_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapeGenerator_Statics::Class_MetaDataParams), Z_Construct_UClass_ALandscapeGenerator_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALandscapeGenerator()
{
	if (!Z_Registration_Info_UClass_ALandscapeGenerator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALandscapeGenerator.OuterSingleton, Z_Construct_UClass_ALandscapeGenerator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALandscapeGenerator.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALandscapeGenerator);
ALandscapeGenerator::~ALandscapeGenerator() {}
// ********** End Class ALandscapeGenerator ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h__Script_PCG_Project_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALandscapeGenerator, ALandscapeGenerator::StaticClass, TEXT("ALandscapeGenerator"), &Z_Registration_Info_UClass_ALandscapeGenerator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALandscapeGenerator), 3887992933U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h__Script_PCG_Project_386536846(TEXT("/Script/PCG_Project"),
	Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h__Script_PCG_Project_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h__Script_PCG_Project_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
