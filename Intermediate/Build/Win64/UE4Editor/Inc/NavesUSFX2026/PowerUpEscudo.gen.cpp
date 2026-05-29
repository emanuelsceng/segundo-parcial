// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/PowerUpEscudo.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePowerUpEscudo() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_APowerUpEscudo_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_APowerUpEscudo();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_APowerUp();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void APowerUpEscudo::StaticRegisterNativesAPowerUpEscudo()
	{
	}
	UClass* Z_Construct_UClass_APowerUpEscudo_NoRegister()
	{
		return APowerUpEscudo::StaticClass();
	}
	struct Z_Construct_UClass_APowerUpEscudo_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APowerUpEscudo_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APowerUp,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APowerUpEscudo_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "PowerUpEscudo.h" },
		{ "ModuleRelativePath", "PowerUpEscudo.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_APowerUpEscudo_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APowerUpEscudo>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APowerUpEscudo_Statics::ClassParams = {
		&APowerUpEscudo::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_APowerUpEscudo_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APowerUpEscudo_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APowerUpEscudo()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APowerUpEscudo_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APowerUpEscudo, 630579186);
	template<> NAVESUSFX2026_API UClass* StaticClass<APowerUpEscudo>()
	{
		return APowerUpEscudo::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APowerUpEscudo(Z_Construct_UClass_APowerUpEscudo, &APowerUpEscudo::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("APowerUpEscudo"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APowerUpEscudo);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
