// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BSPGenerator.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeBSPGenerator() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
PCG_PROJECT_API UClass* Z_Construct_UClass_ABSPGenerator();
PCG_PROJECT_API UClass* Z_Construct_UClass_ABSPGenerator_NoRegister();
PCG_PROJECT_API UClass* Z_Construct_UClass_ALandscapeGenerator_NoRegister();
PCG_PROJECT_API UClass* Z_Construct_UClass_UBSPNode_NoRegister();
PCG_PROJECT_API UScriptStruct* Z_Construct_UScriptStruct_FSquareSpawnCandidate();
UPackage* Z_Construct_UPackage__Script_PCG_Project();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FSquareSpawnCandidate *********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate;
class UScriptStruct* FSquareSpawnCandidate::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSquareSpawnCandidate, (UObject*)Z_Construct_UPackage__Script_PCG_Project(), TEXT("SquareSpawnCandidate"));
	}
	return Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSquareSpawnCandidate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSquareSpawnCandidate>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSquareSpawnCandidate_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_PCG_Project,
	nullptr,
	&NewStructOps,
	"SquareSpawnCandidate",
	nullptr,
	0,
	sizeof(FSquareSpawnCandidate),
	alignof(FSquareSpawnCandidate),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSquareSpawnCandidate_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSquareSpawnCandidate_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSquareSpawnCandidate()
{
	if (!Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate.InnerSingleton, Z_Construct_UScriptStruct_FSquareSpawnCandidate_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate.InnerSingleton;
}
// ********** End ScriptStruct FSquareSpawnCandidate ***********************************************

// ********** Begin Class ABSPGenerator Function ClearGeneratedActors ******************************
struct Z_Construct_UFunction_ABSPGenerator_ClearGeneratedActors_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "BSP" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ABSPGenerator_ClearGeneratedActors_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ABSPGenerator, nullptr, "ClearGeneratedActors", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ABSPGenerator_ClearGeneratedActors_Statics::Function_MetaDataParams), Z_Construct_UFunction_ABSPGenerator_ClearGeneratedActors_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ABSPGenerator_ClearGeneratedActors()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ABSPGenerator_ClearGeneratedActors_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ABSPGenerator::execClearGeneratedActors)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearGeneratedActors();
	P_NATIVE_END;
}
// ********** End Class ABSPGenerator Function ClearGeneratedActors ********************************

// ********** Begin Class ABSPGenerator Function GenerateBSP ***************************************
struct Z_Construct_UFunction_ABSPGenerator_GenerateBSP_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "BSP" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ABSPGenerator_GenerateBSP_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ABSPGenerator, nullptr, "GenerateBSP", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ABSPGenerator_GenerateBSP_Statics::Function_MetaDataParams), Z_Construct_UFunction_ABSPGenerator_GenerateBSP_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ABSPGenerator_GenerateBSP()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ABSPGenerator_GenerateBSP_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ABSPGenerator::execGenerateBSP)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GenerateBSP();
	P_NATIVE_END;
}
// ********** End Class ABSPGenerator Function GenerateBSP *****************************************

// ********** Begin Class ABSPGenerator Function RegenerateBSP *************************************
struct Z_Construct_UFunction_ABSPGenerator_RegenerateBSP_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "BSP" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ABSPGenerator_RegenerateBSP_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ABSPGenerator, nullptr, "RegenerateBSP", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ABSPGenerator_RegenerateBSP_Statics::Function_MetaDataParams), Z_Construct_UFunction_ABSPGenerator_RegenerateBSP_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ABSPGenerator_RegenerateBSP()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ABSPGenerator_RegenerateBSP_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ABSPGenerator::execRegenerateBSP)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RegenerateBSP();
	P_NATIVE_END;
}
// ********** End Class ABSPGenerator Function RegenerateBSP ***************************************

// ********** Begin Class ABSPGenerator Function SpawnCirclesAfterRoads ****************************
struct Z_Construct_UFunction_ABSPGenerator_SpawnCirclesAfterRoads_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Spawning" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ABSPGenerator_SpawnCirclesAfterRoads_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ABSPGenerator, nullptr, "SpawnCirclesAfterRoads", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ABSPGenerator_SpawnCirclesAfterRoads_Statics::Function_MetaDataParams), Z_Construct_UFunction_ABSPGenerator_SpawnCirclesAfterRoads_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ABSPGenerator_SpawnCirclesAfterRoads()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ABSPGenerator_SpawnCirclesAfterRoads_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ABSPGenerator::execSpawnCirclesAfterRoads)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnCirclesAfterRoads();
	P_NATIVE_END;
}
// ********** End Class ABSPGenerator Function SpawnCirclesAfterRoads ******************************

// ********** Begin Class ABSPGenerator ************************************************************
void ABSPGenerator::StaticRegisterNativesABSPGenerator()
{
	UClass* Class = ABSPGenerator::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ClearGeneratedActors", &ABSPGenerator::execClearGeneratedActors },
		{ "GenerateBSP", &ABSPGenerator::execGenerateBSP },
		{ "RegenerateBSP", &ABSPGenerator::execRegenerateBSP },
		{ "SpawnCirclesAfterRoads", &ABSPGenerator::execSpawnCirclesAfterRoads },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ABSPGenerator;
UClass* ABSPGenerator::GetPrivateStaticClass()
{
	using TClass = ABSPGenerator;
	if (!Z_Registration_Info_UClass_ABSPGenerator.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("BSPGenerator"),
			Z_Registration_Info_UClass_ABSPGenerator.InnerSingleton,
			StaticRegisterNativesABSPGenerator,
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
	return Z_Registration_Info_UClass_ABSPGenerator.InnerSingleton;
}
UClass* Z_Construct_UClass_ABSPGenerator_NoRegister()
{
	return ABSPGenerator::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ABSPGenerator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "BSPGenerator.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapWidth_MetaData[] = {
		{ "Category", "BSP Settings" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapHeight_MetaData[] = {
		{ "Category", "BSP Settings" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinPartitionSize_MetaData[] = {
		{ "Category", "BSP Settings" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplitIterations_MetaData[] = {
		{ "Category", "BSP Settings" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SquareActorClass_MetaData[] = {
		{ "Category", "Spawning" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CircleActorClass_MetaData[] = {
		{ "Category", "Spawning" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoGenerateOnBeginPlay_MetaData[] = {
		{ "Category", "BSP Settings" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSquares_MetaData[] = {
		{ "Category", "Spawning Rules" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinSquareDistance_MetaData[] = {
		{ "Category", "Spawning Rules" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bPrioritizeSquares_MetaData[] = {
		{ "Category", "Spawning Rules" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeGenerator_MetaData[] = {
		{ "Category", "Terrain" },
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RootNode_MetaData[] = {
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnedActors_MetaData[] = {
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SquareLocations_MetaData[] = {
		{ "ModuleRelativePath", "BSPGenerator.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapWidth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapHeight;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinPartitionSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SplitIterations;
	static const UECodeGen_Private::FClassPropertyParams NewProp_SquareActorClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_CircleActorClass;
	static void NewProp_bAutoGenerateOnBeginPlay_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoGenerateOnBeginPlay;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxSquares;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinSquareDistance;
	static void NewProp_bPrioritizeSquares_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bPrioritizeSquares;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_LandscapeGenerator;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RootNode;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpawnedActors_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SpawnedActors;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SquareLocations_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SquareLocations;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ABSPGenerator_ClearGeneratedActors, "ClearGeneratedActors" }, // 3295221416
		{ &Z_Construct_UFunction_ABSPGenerator_GenerateBSP, "GenerateBSP" }, // 4165242549
		{ &Z_Construct_UFunction_ABSPGenerator_RegenerateBSP, "RegenerateBSP" }, // 288823214
		{ &Z_Construct_UFunction_ABSPGenerator_SpawnCirclesAfterRoads, "SpawnCirclesAfterRoads" }, // 2355977456
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ABSPGenerator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MapWidth = { "MapWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, MapWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapWidth_MetaData), NewProp_MapWidth_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MapHeight = { "MapHeight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, MapHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapHeight_MetaData), NewProp_MapHeight_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MinPartitionSize = { "MinPartitionSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, MinPartitionSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinPartitionSize_MetaData), NewProp_MinPartitionSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SplitIterations = { "SplitIterations", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, SplitIterations), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplitIterations_MetaData), NewProp_SplitIterations_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SquareActorClass = { "SquareActorClass", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, SquareActorClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SquareActorClass_MetaData), NewProp_SquareActorClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_CircleActorClass = { "CircleActorClass", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, CircleActorClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CircleActorClass_MetaData), NewProp_CircleActorClass_MetaData) };
void Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bAutoGenerateOnBeginPlay_SetBit(void* Obj)
{
	((ABSPGenerator*)Obj)->bAutoGenerateOnBeginPlay = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bAutoGenerateOnBeginPlay = { "bAutoGenerateOnBeginPlay", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ABSPGenerator), &Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bAutoGenerateOnBeginPlay_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoGenerateOnBeginPlay_MetaData), NewProp_bAutoGenerateOnBeginPlay_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MaxSquares = { "MaxSquares", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, MaxSquares), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSquares_MetaData), NewProp_MaxSquares_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MinSquareDistance = { "MinSquareDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, MinSquareDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinSquareDistance_MetaData), NewProp_MinSquareDistance_MetaData) };
void Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bPrioritizeSquares_SetBit(void* Obj)
{
	((ABSPGenerator*)Obj)->bPrioritizeSquares = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bPrioritizeSquares = { "bPrioritizeSquares", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ABSPGenerator), &Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bPrioritizeSquares_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bPrioritizeSquares_MetaData), NewProp_bPrioritizeSquares_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_LandscapeGenerator = { "LandscapeGenerator", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, LandscapeGenerator), Z_Construct_UClass_ALandscapeGenerator_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LandscapeGenerator_MetaData), NewProp_LandscapeGenerator_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_RootNode = { "RootNode", nullptr, (EPropertyFlags)0x0144000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, RootNode), Z_Construct_UClass_UBSPNode_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RootNode_MetaData), NewProp_RootNode_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SpawnedActors_Inner = { "SpawnedActors", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SpawnedActors = { "SpawnedActors", nullptr, (EPropertyFlags)0x0144000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, SpawnedActors), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnedActors_MetaData), NewProp_SpawnedActors_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SquareLocations_Inner = { "SquareLocations", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SquareLocations = { "SquareLocations", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABSPGenerator, SquareLocations), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SquareLocations_MetaData), NewProp_SquareLocations_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ABSPGenerator_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MapWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MapHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MinPartitionSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SplitIterations,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SquareActorClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_CircleActorClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bAutoGenerateOnBeginPlay,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MaxSquares,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_MinSquareDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_bPrioritizeSquares,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_LandscapeGenerator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_RootNode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SpawnedActors_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SpawnedActors,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SquareLocations_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABSPGenerator_Statics::NewProp_SquareLocations,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ABSPGenerator_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ABSPGenerator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_PCG_Project,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ABSPGenerator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ABSPGenerator_Statics::ClassParams = {
	&ABSPGenerator::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ABSPGenerator_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ABSPGenerator_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ABSPGenerator_Statics::Class_MetaDataParams), Z_Construct_UClass_ABSPGenerator_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ABSPGenerator()
{
	if (!Z_Registration_Info_UClass_ABSPGenerator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ABSPGenerator.OuterSingleton, Z_Construct_UClass_ABSPGenerator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ABSPGenerator.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ABSPGenerator);
ABSPGenerator::~ABSPGenerator() {}
// ********** End Class ABSPGenerator **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h__Script_PCG_Project_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FSquareSpawnCandidate::StaticStruct, Z_Construct_UScriptStruct_FSquareSpawnCandidate_Statics::NewStructOps, TEXT("SquareSpawnCandidate"), &Z_Registration_Info_UScriptStruct_FSquareSpawnCandidate, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSquareSpawnCandidate), 1449482245U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ABSPGenerator, ABSPGenerator::StaticClass, TEXT("ABSPGenerator"), &Z_Registration_Info_UClass_ABSPGenerator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ABSPGenerator), 830433902U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h__Script_PCG_Project_466446658(TEXT("/Script/PCG_Project"),
	Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h__Script_PCG_Project_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h__Script_PCG_Project_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h__Script_PCG_Project_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h__Script_PCG_Project_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
