// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/FabricaPowerUpsConcreta.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFabricaPowerUpsConcreta() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AFabricaPowerUpsConcreta_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AFabricaPowerUpsConcreta();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AFabricaPowerUps();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void AFabricaPowerUpsConcreta::StaticRegisterNativesAFabricaPowerUpsConcreta()
	{
	}
	UClass* Z_Construct_UClass_AFabricaPowerUpsConcreta_NoRegister()
	{
		return AFabricaPowerUpsConcreta::StaticClass();
	}
	struct Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AFabricaPowerUps,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "FabricaPowerUpsConcreta.h" },
		{ "ModuleRelativePath", "FabricaPowerUpsConcreta.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFabricaPowerUpsConcreta>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics::ClassParams = {
		&AFabricaPowerUpsConcreta::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AFabricaPowerUpsConcreta()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AFabricaPowerUpsConcreta_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AFabricaPowerUpsConcreta, 3308810335);
	template<> NAVESUSFX2026_API UClass* StaticClass<AFabricaPowerUpsConcreta>()
	{
		return AFabricaPowerUpsConcreta::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AFabricaPowerUpsConcreta(Z_Construct_UClass_AFabricaPowerUpsConcreta, &AFabricaPowerUpsConcreta::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AFabricaPowerUpsConcreta"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AFabricaPowerUpsConcreta);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
