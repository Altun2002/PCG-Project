// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PCG_ProjectGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodePCG_ProjectGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectGameMode();
PCG_PROJECT_API UClass* Z_Construct_UClass_APCG_ProjectGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_PCG_Project();
// ********** End Cross Module References **********************************************************

// ********** Begin Class APCG_ProjectGameMode *****************************************************
void APCG_ProjectGameMode::StaticRegisterNativesAPCG_ProjectGameMode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_APCG_ProjectGameMode;
UClass* APCG_ProjectGameMode::GetPrivateStaticClass()
{
	using TClass = APCG_ProjectGameMode;
	if (!Z_Registration_Info_UClass_APCG_ProjectGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("PCG_ProjectGameMode"),
			Z_Registration_Info_UClass_APCG_ProjectGameMode.InnerSingleton,
			StaticRegisterNativesAPCG_ProjectGameMode,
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
	return Z_Registration_Info_UClass_APCG_ProjectGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_APCG_ProjectGameMode_NoRegister()
{
	return APCG_ProjectGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_APCG_ProjectGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "PCG_ProjectGameMode.h" },
		{ "ModuleRelativePath", "PCG_ProjectGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APCG_ProjectGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_APCG_ProjectGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_PCG_Project,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APCG_ProjectGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APCG_ProjectGameMode_Statics::ClassParams = {
	&APCG_ProjectGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008003ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APCG_ProjectGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_APCG_ProjectGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APCG_ProjectGameMode()
{
	if (!Z_Registration_Info_UClass_APCG_ProjectGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APCG_ProjectGameMode.OuterSingleton, Z_Construct_UClass_APCG_ProjectGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APCG_ProjectGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APCG_ProjectGameMode);
APCG_ProjectGameMode::~APCG_ProjectGameMode() {}
// ********** End Class APCG_ProjectGameMode *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h__Script_PCG_Project_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APCG_ProjectGameMode, APCG_ProjectGameMode::StaticClass, TEXT("APCG_ProjectGameMode"), &Z_Registration_Info_UClass_APCG_ProjectGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APCG_ProjectGameMode), 1051478473U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h__Script_PCG_Project_2206080823(TEXT("/Script/PCG_Project"),
	Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h__Script_PCG_Project_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_altun_Documents_Unreal_Projects_PCG_Project_Source_PCG_Project_PCG_ProjectGameMode_h__Script_PCG_Project_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
