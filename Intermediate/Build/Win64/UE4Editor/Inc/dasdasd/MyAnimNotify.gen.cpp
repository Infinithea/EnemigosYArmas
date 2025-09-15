// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "dasdasd/MyAnimNotify.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyAnimNotify() {}
// Cross Module References
	DASDASD_API UClass* Z_Construct_UClass_UMyAnimNotify_NoRegister();
	DASDASD_API UClass* Z_Construct_UClass_UMyAnimNotify();
	ENGINE_API UClass* Z_Construct_UClass_UAnimNotify();
	UPackage* Z_Construct_UPackage__Script_dasdasd();
// End Cross Module References
	void UMyAnimNotify::StaticRegisterNativesUMyAnimNotify()
	{
	}
	UClass* Z_Construct_UClass_UMyAnimNotify_NoRegister()
	{
		return UMyAnimNotify::StaticClass();
	}
	struct Z_Construct_UClass_UMyAnimNotify_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UMyAnimNotify_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAnimNotify,
		(UObject* (*)())Z_Construct_UPackage__Script_dasdasd,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UMyAnimNotify_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * AnimNotify para disparar la flecha desde el arco\n */" },
		{ "HideCategories", "Object" },
		{ "IncludePath", "MyAnimNotify.h" },
		{ "ModuleRelativePath", "MyAnimNotify.h" },
		{ "ToolTip", "AnimNotify para disparar la flecha desde el arco" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UMyAnimNotify_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMyAnimNotify>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UMyAnimNotify_Statics::ClassParams = {
		&UMyAnimNotify::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001120A0u,
		METADATA_PARAMS(Z_Construct_UClass_UMyAnimNotify_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UMyAnimNotify_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UMyAnimNotify()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UMyAnimNotify_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UMyAnimNotify, 2147428905);
	template<> DASDASD_API UClass* StaticClass<UMyAnimNotify>()
	{
		return UMyAnimNotify::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UMyAnimNotify(Z_Construct_UClass_UMyAnimNotify, &UMyAnimNotify::StaticClass, TEXT("/Script/dasdasd"), TEXT("UMyAnimNotify"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UMyAnimNotify);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
