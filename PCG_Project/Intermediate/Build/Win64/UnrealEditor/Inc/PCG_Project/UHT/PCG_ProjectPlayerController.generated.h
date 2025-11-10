// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PCG_ProjectPlayerController.h"

#ifdef PCG_PROJECT_PCG_ProjectPlayerController_generated_h
#error "PCG_ProjectPlayerController.generated.h already included, missing '#pragma once' in PCG_ProjectPlayerController.h"
#endif
#define PCG_PROJECT_PCG_ProjectPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APCG_ProjectPlayerController *********************************************
PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectPlayerController_NoRegister();

#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectPlayerController_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPCG_ProjectPlayerController(); \
	friend struct Z_Construct_UClass_APCG_ProjectPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(APCG_ProjectPlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/PCG_Project"), Z_Construct_UClass_APCG_ProjectPlayerController_NoRegister) \
	DECLARE_SERIALIZER(APCG_ProjectPlayerController)


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectPlayerController_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APCG_ProjectPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	APCG_ProjectPlayerController(APCG_ProjectPlayerController&&) = delete; \
	APCG_ProjectPlayerController(const APCG_ProjectPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APCG_ProjectPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APCG_ProjectPlayerController); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APCG_ProjectPlayerController) \
	NO_API virtual ~APCG_ProjectPlayerController();


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectPlayerController_h_16_PROLOG
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectPlayerController_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectPlayerController_h_19_INCLASS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectPlayerController_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APCG_ProjectPlayerController;

// ********** End Class APCG_ProjectPlayerController ***********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
