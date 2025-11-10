// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "BSPNode.h"

#ifdef PCG_PROJECT_BSPNode_generated_h
#error "BSPNode.generated.h already included, missing '#pragma once' in BSPNode.h"
#endif
#define PCG_PROJECT_BSPNode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UBSPNode *****************************************************************
PCG_PROJECT_API UClass* Z_Construct_UClass_UBSPNode_NoRegister();

#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUBSPNode(); \
	friend struct Z_Construct_UClass_UBSPNode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PCG_PROJECT_API UClass* Z_Construct_UClass_UBSPNode_NoRegister(); \
public: \
	DECLARE_CLASS2(UBSPNode, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/PCG_Project"), Z_Construct_UClass_UBSPNode_NoRegister) \
	DECLARE_SERIALIZER(UBSPNode)


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h_12_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UBSPNode(UBSPNode&&) = delete; \
	UBSPNode(const UBSPNode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UBSPNode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBSPNode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UBSPNode) \
	NO_API virtual ~UBSPNode();


#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h_9_PROLOG
#define FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h_12_INCLASS_NO_PURE_DECLS \
	FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UBSPNode;

// ********** End Class UBSPNode *******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
