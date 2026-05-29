// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/SubsistemaPuntuacion.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSubsistemaPuntuacion() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ASubsistemaPuntuacion_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ASubsistemaPuntuacion();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void ASubsistemaPuntuacion::StaticRegisterNativesASubsistemaPuntuacion()
	{
	}
	UClass* Z_Construct_UClass_ASubsistemaPuntuacion_NoRegister()
	{
		return ASubsistemaPuntuacion::StaticClass();
	}
	struct Z_Construct_UClass_ASubsistemaPuntuacion_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ASubsistemaPuntuacion_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASubsistemaPuntuacion_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "SubsistemaPuntuacion.h" },
		{ "ModuleRelativePath", "SubsistemaPuntuacion.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ASubsistemaPuntuacion_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASubsistemaPuntuacion>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ASubsistemaPuntuacion_Statics::ClassParams = {
		&ASubsistemaPuntuacion::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_ASubsistemaPuntuacion_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ASubsistemaPuntuacion_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ASubsistemaPuntuacion()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ASubsistemaPuntuacion_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ASubsistemaPuntuacion, 4120435187);
	template<> NAVESUSFX2026_API UClass* StaticClass<ASubsistemaPuntuacion>()
	{
		return ASubsistemaPuntuacion::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ASubsistemaPuntuacion(Z_Construct_UClass_ASubsistemaPuntuacion, &ASubsistemaPuntuacion::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("ASubsistemaPuntuacion"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ASubsistemaPuntuacion);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
