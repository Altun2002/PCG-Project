// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePCG_Project_init() {}
	PCG_PROJECT_API UFunction* Z_Construct_UDelegateFunction_PCG_Project_OnEnemyDied__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_PCG_Project;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_PCG_Project()
	{
		if (!Z_Registration_Info_UPackage__Script_PCG_Project.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_PCG_Project_OnEnemyDied__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/PCG_Project",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x10C4D9ED,
				0x7AE1E40C,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_PCG_Project.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_PCG_Project.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_PCG_Project(Z_Construct_UPackage__Script_PCG_Project, TEXT("/Script/PCG_Project"), Z_Registration_Info_UPackage__Script_PCG_Project, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x10C4D9ED, 0x7AE1E40C));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
