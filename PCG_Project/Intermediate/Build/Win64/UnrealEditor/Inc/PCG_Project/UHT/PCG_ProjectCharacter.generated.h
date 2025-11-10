// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PCG_ProjectCharacter.h"

#ifdef PCG_PROJECT_PCG_ProjectCharacter_generated_h
#error "PCG_ProjectCharacter.generated.h already included, missing '#pragma once' in PCG_ProjectCharacter.h"
#endif
#define PCG_PROJECT_PCG_ProjectCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APCG_ProjectCharacter ****************************************************
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectCharacter_NoRegister();

#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPCG_ProjectCharacter(); \
	friend struct Z_Construct_UClass_APCG_ProjectCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(APCG_ProjectCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/PCG_Project"), Z_Construct_UClass_APCG_ProjectCharacter_NoRegister) \
	DECLARE_SERIALIZER(APCG_ProjectCharacter)


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APCG_ProjectCharacter(APCG_ProjectCharacter&&) = delete; \
	APCG_ProjectCharacter(const APCG_ProjectCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APCG_ProjectCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APCG_ProjectCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(APCG_ProjectCharacter) \
	NO_API virtual ~APCG_ProjectCharacter();


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_21_PROLOG
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APCG_ProjectCharacter;

// ********** End Class APCG_ProjectCharacter ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
