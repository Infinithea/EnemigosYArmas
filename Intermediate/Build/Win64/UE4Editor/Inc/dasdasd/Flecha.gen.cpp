// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "dasdasd/Flecha.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFlecha() {}
// Cross Module References
	DASDASD_API UClass* Z_Construct_UClass_AFlecha_NoRegister();
	DASDASD_API UClass* Z_Construct_UClass_AFlecha();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_dasdasd();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void AFlecha::StaticRegisterNativesAFlecha()
	{
	}
	UClass* Z_Construct_UClass_AFlecha_NoRegister()
	{
		return AFlecha::StaticClass();
	}
	struct Z_Construct_UClass_AFlecha_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MeshFlecha_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MeshFlecha;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Velocidad_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_Velocidad;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AFlecha_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_dasdasd,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AFlecha_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Flecha.h" },
		{ "ModuleRelativePath", "Flecha.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AFlecha_Statics::NewProp_MeshFlecha_MetaData[] = {
		{ "Category", "Flecha" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Flecha.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AFlecha_Statics::NewProp_MeshFlecha = { "MeshFlecha", nullptr, (EPropertyFlags)0x00100000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AFlecha, MeshFlecha), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AFlecha_Statics::NewProp_MeshFlecha_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AFlecha_Statics::NewProp_MeshFlecha_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AFlecha_Statics::NewProp_Velocidad_MetaData[] = {
		{ "Category", "Flecha" },
		{ "ModuleRelativePath", "Flecha.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AFlecha_Statics::NewProp_Velocidad = { "Velocidad", nullptr, (EPropertyFlags)0x0010000000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AFlecha, Velocidad), METADATA_PARAMS(Z_Construct_UClass_AFlecha_Statics::NewProp_Velocidad_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AFlecha_Statics::NewProp_Velocidad_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AFlecha_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AFlecha_Statics::NewProp_MeshFlecha,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AFlecha_Statics::NewProp_Velocidad,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AFlecha_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFlecha>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AFlecha_Statics::ClassParams = {
		&AFlecha::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AFlecha_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AFlecha_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AFlecha_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AFlecha_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AFlecha()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AFlecha_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AFlecha, 3168014740);
	template<> DASDASD_API UClass* StaticClass<AFlecha>()
	{
		return AFlecha::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AFlecha(Z_Construct_UClass_AFlecha, &AFlecha::StaticClass, TEXT("/Script/dasdasd"), TEXT("AFlecha"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AFlecha);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
