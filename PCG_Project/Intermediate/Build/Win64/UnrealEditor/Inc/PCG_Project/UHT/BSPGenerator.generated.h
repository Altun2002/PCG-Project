// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "BSPGenerator.h"

#ifdef PCG_PROJECT_BSPGenerator_generated_h
#error "BSPGenerator.generated.h already included, missing '#pragma once' in BSPGenerator.h"
#endif
#define PCG_PROJECT_BSPGenerator_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FSquareSpawnCandidate *********************************************
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_13_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSquareSpawnCandidate_Statics; \
	PCG_PROJECT_API static class UScriptStruct* StaticStruct();


struct FSquareSpawnCandidate;
// ********** End ScriptStruct FSquareSpawnCandidate ***********************************************

// ********** Begin Class ABSPGenerator ************************************************************
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSpawnCirclesAfterRoads); \
	DECLARE_FUNCTION(execRegenerateBSP); \
	DECLARE_FUNCTION(execClearGeneratedActors); \
	DECLARE_FUNCTION(execGenerateBSP);


PCG_PROJECT_API UClass* Z_Construct_UClass_ABSPGenerator_NoRegister();

#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesABSPGenerator(); \
	friend struct Z_Construct_UClass_ABSPGenerator_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PCG_PROJECT_API UClass* Z_Construct_UClass_ABSPGenerator_NoRegister(); \
public: \
	DECLARE_CLASS2(ABSPGenerator, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/PCG_Project"), Z_Construct_UClass_ABSPGenerator_NoRegister) \
	DECLARE_SERIALIZER(ABSPGenerator)


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_22_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ABSPGenerator(ABSPGenerator&&) = delete; \
	ABSPGenerator(const ABSPGenerator&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABSPGenerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABSPGenerator); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ABSPGenerator) \
	NO_API virtual ~ABSPGenerator();


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_19_PROLOG
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_22_INCLASS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ABSPGenerator;

// ********** End Class ABSPGenerator **************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPGenerator_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
