// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "dasdasd/ArmaArco.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeArmaArco() {}
// Cross Module References
	DASDASD_API UClass* Z_Construct_UClass_AArmaArco_NoRegister();
	DASDASD_API UClass* Z_Construct_UClass_AArmaArco();
	DASDASD_API UClass* Z_Construct_UClass_AArma();
	UPackage* Z_Construct_UPackage__Script_dasdasd();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	DASDASD_API UClass* Z_Construct_UClass_AFlecha_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void AArmaArco::StaticRegisterNativesAArmaArco()
	{
	}
	UClass* Z_Construct_UClass_AArmaArco_NoRegister()
	{
		return AArmaArco::StaticClass();
	}
	struct Z_Construct_UClass_AArmaArco_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ClaseFlecha_MetaData[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_ClaseFlecha;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MeshArco_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MeshArco;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AArmaArco_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AArma,
		(UObject* (*)())Z_Construct_UPackage__Script_dasdasd,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AArmaArco_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ArmaArco.h" },
		{ "ModuleRelativePath", "ArmaArco.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AArmaArco_Statics::NewProp_ClaseFlecha_MetaData[] = {
		{ "Category", "Arma" },
		{ "Comment", "// Clase de flecha que dispara\n" },
		{ "ModuleRelativePath", "ArmaArco.h" },
		{ "ToolTip", "Clase de flecha que dispara" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AArmaArco_Statics::NewProp_ClaseFlecha = { "ClaseFlecha", nullptr, (EPropertyFlags)0x0014000000000001, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AArmaArco, ClaseFlecha), Z_Construct_UClass_AFlecha_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(Z_Construct_UClass_AArmaArco_Statics::NewProp_ClaseFlecha_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AArmaArco_Statics::NewProp_ClaseFlecha_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AArmaArco_Statics::NewProp_MeshArco_MetaData[] = {
		{ "Category", "ArmaArco" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ArmaArco.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AArmaArco_Statics::NewProp_MeshArco = { "MeshArco", nullptr, (EPropertyFlags)0x00100000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AArmaArco, MeshArco), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AArmaArco_Statics::NewProp_MeshArco_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AArmaArco_Statics::NewProp_MeshArco_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AArmaArco_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AArmaArco_Statics::NewProp_ClaseFlecha,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AArmaArco_Statics::NewProp_MeshArco,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AArmaArco_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AArmaArco>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AArmaArco_Statics::ClassParams = {
		&AArmaArco::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AArmaArco_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AArmaArco_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AArmaArco_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AArmaArco_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AArmaArco()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AArmaArco_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AArmaArco, 4272876716);
	template<> DASDASD_API UClass* StaticClass<AArmaArco>()
	{
		return AArmaArco::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AArmaArco(Z_Construct_UClass_AArmaArco, &AArmaArco::StaticClass, TEXT("/Script/dasdasd"), TEXT("AArmaArco"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AArmaArco);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
