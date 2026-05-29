// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/FacadeCombate.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFacadeCombate() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AFacadeCombate_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AFacadeCombate();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	DEFINE_FUNCTION(AFacadeCombate::execEnemigosAtacan)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->EnemigosAtacan();
		P_NATIVE_END;
	}
	void AFacadeCombate::StaticRegisterNativesAFacadeCombate()
	{
		UClass* Class = AFacadeCombate::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "EnemigosAtacan", &AFacadeCombate::execEnemigosAtacan },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan_Statics::Function_MetaDataParams[] = {
		{ "Comment", "// Metodo interno llamado por el timer\n" },
		{ "ModuleRelativePath", "FacadeCombate.h" },
		{ "ToolTip", "Metodo interno llamado por el timer" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AFacadeCombate, nullptr, "EnemigosAtacan", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_AFacadeCombate_NoRegister()
	{
		return AFacadeCombate::StaticClass();
	}
	struct Z_Construct_UClass_AFacadeCombate_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AFacadeCombate_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_AFacadeCombate_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_AFacadeCombate_EnemigosAtacan, "EnemigosAtacan" }, // 3554500105
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AFacadeCombate_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "FacadeCombate.h" },
		{ "ModuleRelativePath", "FacadeCombate.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AFacadeCombate_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFacadeCombate>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AFacadeCombate_Statics::ClassParams = {
		&AFacadeCombate::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AFacadeCombate_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AFacadeCombate_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AFacadeCombate()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AFacadeCombate_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AFacadeCombate, 3934742776);
	template<> NAVESUSFX2026_API UClass* StaticClass<AFacadeCombate>()
	{
		return AFacadeCombate::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AFacadeCombate(Z_Construct_UClass_AFacadeCombate, &AFacadeCombate::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("AFacadeCombate"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AFacadeCombate);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
