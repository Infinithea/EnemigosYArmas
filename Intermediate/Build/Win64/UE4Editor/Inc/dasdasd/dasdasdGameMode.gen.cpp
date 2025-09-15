// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "dasdasd/dasdasdGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodedasdasdGameMode() {}
// Cross Module References
	DASDASD_API UClass* Z_Construct_UClass_AdasdasdGameMode_NoRegister();
	DASDASD_API UClass* Z_Construct_UClass_AdasdasdGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_dasdasd();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	DASDASD_API UClass* Z_Construct_UClass_AEnemigo_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(AdasdasdGameMode::execSpawnWave)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SpawnWave();
		P_NATIVE_END;
	}
	void AdasdasdGameMode::StaticRegisterNativesAdasdasdGameMode()
	{
		UClass* Class = AdasdasdGameMode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "SpawnWave", &AdasdasdGameMode::execSpawnWave },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_AdasdasdGameMode_SpawnWave_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AdasdasdGameMode_SpawnWave_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "dasdasdGameMode.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_AdasdasdGameMode_SpawnWave_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AdasdasdGameMode, nullptr, "SpawnWave", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AdasdasdGameMode_SpawnWave_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AdasdasdGameMode_SpawnWave_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AdasdasdGameMode_SpawnWave()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_AdasdasdGameMode_SpawnWave_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_AdasdasdGameMode_NoRegister()
	{
		return AdasdasdGameMode::StaticClass();
	}
	struct Z_Construct_UClass_AdasdasdGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_EnemigosClases_Inner;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_EnemigosClases_MetaData[];
#endif
		static const UE4CodeGen_Private::FArrayPropertyParams NewProp_EnemigosClases;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AdasdasdGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_dasdasd,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_AdasdasdGameMode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_AdasdasdGameMode_SpawnWave, "SpawnWave" }, // 1708404427
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AdasdasdGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "dasdasdGameMode.h" },
		{ "ModuleRelativePath", "dasdasdGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AdasdasdGameMode_Statics::NewProp_EnemigosClases_Inner = { "EnemigosClases", nullptr, (EPropertyFlags)0x0004000000000000, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, 0, Z_Construct_UClass_AEnemigo_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AdasdasdGameMode_Statics::NewProp_EnemigosClases_MetaData[] = {
		{ "Category", "Enemigos" },
		{ "Comment", "// Array de clases de enemigos\n" },
		{ "ModuleRelativePath", "dasdasdGameMode.h" },
		{ "ToolTip", "Array de clases de enemigos" },
	};
#endif
	const UE4CodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AdasdasdGameMode_Statics::NewProp_EnemigosClases = { "EnemigosClases", nullptr, (EPropertyFlags)0x0014000000000005, UE4CodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AdasdasdGameMode, EnemigosClases), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_AdasdasdGameMode_Statics::NewProp_EnemigosClases_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AdasdasdGameMode_Statics::NewProp_EnemigosClases_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AdasdasdGameMode_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AdasdasdGameMode_Statics::NewProp_EnemigosClases_Inner,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AdasdasdGameMode_Statics::NewProp_EnemigosClases,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AdasdasdGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AdasdasdGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AdasdasdGameMode_Statics::ClassParams = {
		&AdasdasdGameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_AdasdasdGameMode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_AdasdasdGameMode_Statics::PropPointers),
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_AdasdasdGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AdasdasdGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AdasdasdGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AdasdasdGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AdasdasdGameMode, 2595325424);
	template<> DASDASD_API UClass* StaticClass<AdasdasdGameMode>()
	{
		return AdasdasdGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AdasdasdGameMode(Z_Construct_UClass_AdasdasdGameMode, &AdasdasdGameMode::StaticClass, TEXT("/Script/dasdasd"), TEXT("AdasdasdGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AdasdasdGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
