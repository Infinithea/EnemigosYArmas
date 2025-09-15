// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "dasdasd/EnemigoGordo.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEnemigoGordo() {}
// Cross Module References
	DASDASD_API UClass* Z_Construct_UClass_AEnemigoGordo_NoRegister();
	DASDASD_API UClass* Z_Construct_UClass_AEnemigoGordo();
	DASDASD_API UClass* Z_Construct_UClass_AEnemigo();
	UPackage* Z_Construct_UPackage__Script_dasdasd();
// End Cross Module References
	void AEnemigoGordo::StaticRegisterNativesAEnemigoGordo()
	{
	}
	UClass* Z_Construct_UClass_AEnemigoGordo_NoRegister()
	{
		return AEnemigoGordo::StaticClass();
	}
	struct Z_Construct_UClass_AEnemigoGordo_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEnemigoGordo_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigo,
		(UObject* (*)())Z_Construct_UPackage__Script_dasdasd,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEnemigoGordo_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "EnemigoGordo.h" },
		{ "ModuleRelativePath", "EnemigoGordo.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEnemigoGordo_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEnemigoGordo>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEnemigoGordo_Statics::ClassParams = {
		&AEnemigoGordo::StaticClass,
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
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AEnemigoGordo_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEnemigoGordo_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEnemigoGordo()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEnemigoGordo_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEnemigoGordo, 2532768284);
	template<> DASDASD_API UClass* StaticClass<AEnemigoGordo>()
	{
		return AEnemigoGordo::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEnemigoGordo(Z_Construct_UClass_AEnemigoGordo, &AEnemigoGordo::StaticClass, TEXT("/Script/dasdasd"), TEXT("AEnemigoGordo"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEnemigoGordo);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
