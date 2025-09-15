// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "dasdasd/ArmaEspada.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeArmaEspada() {}
// Cross Module References
	DASDASD_API UClass* Z_Construct_UClass_AArmaEspada_NoRegister();
	DASDASD_API UClass* Z_Construct_UClass_AArmaEspada();
	DASDASD_API UClass* Z_Construct_UClass_AArma();
	UPackage* Z_Construct_UPackage__Script_dasdasd();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void AArmaEspada::StaticRegisterNativesAArmaEspada()
	{
	}
	UClass* Z_Construct_UClass_AArmaEspada_NoRegister()
	{
		return AArmaEspada::StaticClass();
	}
	struct Z_Construct_UClass_AArmaEspada_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MeshEspada_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MeshEspada;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AArmaEspada_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AArma,
		(UObject* (*)())Z_Construct_UPackage__Script_dasdasd,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AArmaEspada_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ArmaEspada.h" },
		{ "ModuleRelativePath", "ArmaEspada.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AArmaEspada_Statics::NewProp_MeshEspada_MetaData[] = {
		{ "Category", "ArmaEspada" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ArmaEspada.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AArmaEspada_Statics::NewProp_MeshEspada = { "MeshEspada", nullptr, (EPropertyFlags)0x00100000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AArmaEspada, MeshEspada), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AArmaEspada_Statics::NewProp_MeshEspada_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AArmaEspada_Statics::NewProp_MeshEspada_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AArmaEspada_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AArmaEspada_Statics::NewProp_MeshEspada,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AArmaEspada_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AArmaEspada>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AArmaEspada_Statics::ClassParams = {
		&AArmaEspada::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AArmaEspada_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AArmaEspada_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AArmaEspada_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AArmaEspada_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AArmaEspada()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AArmaEspada_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AArmaEspada, 4221361197);
	template<> DASDASD_API UClass* StaticClass<AArmaEspada>()
	{
		return AArmaEspada::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AArmaEspada(Z_Construct_UClass_AArmaEspada, &AArmaEspada::StaticClass, TEXT("/Script/dasdasd"), TEXT("AArmaEspada"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AArmaEspada);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
