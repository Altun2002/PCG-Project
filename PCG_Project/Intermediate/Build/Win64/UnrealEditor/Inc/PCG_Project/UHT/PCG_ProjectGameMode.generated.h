// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PCG_ProjectGameMode.h"

#ifdef PCG_PROJECT_PCG_ProjectGameMode_generated_h
#error "PCG_ProjectGameMode.generated.h already included, missing '#pragma once' in PCG_ProjectGameMode.h"
#endif
#define PCG_PROJECT_PCG_ProjectGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APCG_ProjectGameMode *****************************************************
PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectGameMode_NoRegister();

#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPCG_ProjectGameMode(); \
	friend struct Z_Construct_UClass_APCG_ProjectGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(APCG_ProjectGameMode, AGameModeBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/PCG_Project"), Z_Construct_UClass_APCG_ProjectGameMode_NoRegister) \
	DECLARE_SERIALIZER(APCG_ProjectGameMode)


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APCG_ProjectGameMode(APCG_ProjectGameMode&&) = delete; \
	APCG_ProjectGameMode(const APCG_ProjectGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APCG_ProjectGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APCG_ProjectGameMode); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(APCG_ProjectGameMode) \
	NO_API virtual ~APCG_ProjectGameMode();


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h_12_PROLOG
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APCG_ProjectGameMode;

// ********** End Class APCG_ProjectGameMode *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
