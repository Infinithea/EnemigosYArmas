// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "dasdasd/dasdasdHUD.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodedasdasdHUD() {}
// Cross Module References
	DASDASD_API UClass* Z_Construct_UClass_AdasdasdHUD_NoRegister();
	DASDASD_API UClass* Z_Construct_UClass_AdasdasdHUD();
	ENGINE_API UClass* Z_Construct_UClass_AHUD();
	UPackage* Z_Construct_UPackage__Script_dasdasd();
// End Cross Module References
	void AdasdasdHUD::StaticRegisterNativesAdasdasdHUD()
	{
	}
	UClass* Z_Construct_UClass_AdasdasdHUD_NoRegister()
	{
		return AdasdasdHUD::StaticClass();
	}
	struct Z_Construct_UClass_AdasdasdHUD_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AdasdasdHUD_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AHUD,
		(UObject* (*)())Z_Construct_UPackage__Script_dasdasd,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AdasdasdHUD_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Rendering Actor Input Replication" },
		{ "IncludePath", "dasdasdHUD.h" },
		{ "ModuleRelativePath", "dasdasdHUD.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AdasdasdHUD_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AdasdasdHUD>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AdasdasdHUD_Statics::ClassParams = {
		&AdasdasdHUD::StaticClass,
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
		0x008002ACu,
		METADATA_PARAMS(Z_Construct_UClass_AdasdasdHUD_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AdasdasdHUD_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AdasdasdHUD()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AdasdasdHUD_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AdasdasdHUD, 646403321);
	template<> DASDASD_API UClass* StaticClass<AdasdasdHUD>()
	{
		return AdasdasdHUD::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AdasdasdHUD(Z_Construct_UClass_AdasdasdHUD, &AdasdasdHUD::StaticClass, TEXT("/Script/dasdasd"), TEXT("AdasdasdHUD"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AdasdasdHUD);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
