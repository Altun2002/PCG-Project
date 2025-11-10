// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "LandscapeGenerator.h"

#ifdef PCG_PROJECT_LandscapeGenerator_generated_h
#error "LandscapeGenerator.generated.h already included, missing '#pragma once' in LandscapeGenerator.h"
#endif
#define PCG_PROJECT_LandscapeGenerator_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ALandscapeGenerator ******************************************************
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execClearRoads); \
	DECLARE_FUNCTION(execGeneratePathways); \
	DECLARE_FUNCTION(execGenerateLandscape);


PCG_PROJECT_API UClass* Z_Construct_UClass_ALandscapeGenerator_NoRegister();

#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALandscapeGenerator(); \
	friend struct Z_Construct_UClass_ALandscapeGenerator_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PCG_PROJECT_API UClass* Z_Construct_UClass_ALandscapeGenerator_NoRegister(); \
public: \
	DECLARE_CLASS2(ALandscapeGenerator, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/PCG_Project"), Z_Construct_UClass_ALandscapeGenerator_NoRegister) \
	DECLARE_SERIALIZER(ALandscapeGenerator)


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_12_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALandscapeGenerator(ALandscapeGenerator&&) = delete; \
	ALandscapeGenerator(const ALandscapeGenerator&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALandscapeGenerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALandscapeGenerator); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALandscapeGenerator) \
	NO_API virtual ~ALandscapeGenerator();


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_9_PROLOG
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_12_INCLASS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALandscapeGenerator;

// ********** End Class ALandscapeGenerator ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_LandscapeGenerator_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
