// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BSPNode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeBSPNode() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
PCG_PROJECT_API UClass* Z_Construct_UClass_UBSPNode();
PCG_PROJECT_API UClass* Z_Construct_UClass_UBSPNode_NoRegister();
UPackage* Z_Construct_UPackage__Script_PCG_Project();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UBSPNode *****************************************************************
void UBSPNode::StaticRegisterNativesUBSPNode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UBSPNode;
UClass* UBSPNode::GetPrivateStaticClass()
{
	using TClass = UBSPNode;
	if (!Z_Registration_Info_UClass_UBSPNode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("BSPNode"),
			Z_Registration_Info_UClass_UBSPNode.InnerSingleton,
			StaticRegisterNativesUBSPNode,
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
	return Z_Registration_Info_UClass_UBSPNode.InnerSingleton;
}
UClass* Z_Construct_UClass_UBSPNode_NoRegister()
{
	return UBSPNode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UBSPNode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "BSPNode.h" },
		{ "ModuleRelativePath", "BSPNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeftChild_MetaData[] = {
		{ "ModuleRelativePath", "BSPNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RightChild_MetaData[] = {
		{ "ModuleRelativePath", "BSPNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LeftChild;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RightChild;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBSPNode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UBSPNode_Statics::NewProp_LeftChild = { "LeftChild", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UBSPNode, LeftChild), Z_Construct_UClass_UBSPNode_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeftChild_MetaData), NewProp_LeftChild_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UBSPNode_Statics::NewProp_RightChild = { "RightChild", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UBSPNode, RightChild), Z_Construct_UClass_UBSPNode_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RightChild_MetaData), NewProp_RightChild_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UBSPNode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBSPNode_Statics::NewProp_LeftChild,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBSPNode_Statics::NewProp_RightChild,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBSPNode_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UBSPNode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_PCG_Project,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBSPNode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UBSPNode_Statics::ClassParams = {
	&UBSPNode::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UBSPNode_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UBSPNode_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UBSPNode_Statics::Class_MetaDataParams), Z_Construct_UClass_UBSPNode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UBSPNode()
{
	if (!Z_Registration_Info_UClass_UBSPNode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBSPNode.OuterSingleton, Z_Construct_UClass_UBSPNode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UBSPNode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UBSPNode);
UBSPNode::~UBSPNode() {}
// ********** End Class UBSPNode *******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h__Script_PCG_Project_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UBSPNode, UBSPNode::StaticClass, TEXT("UBSPNode"), &Z_Registration_Info_UClass_UBSPNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBSPNode), 3294099064U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h__Script_PCG_Project_863474191(TEXT("/Script/PCG_Project"),
	Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h__Script_PCG_Project_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_BSPNode_h__Script_PCG_Project_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
