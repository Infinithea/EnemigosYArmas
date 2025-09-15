// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UPrimitiveComponent;
class AActor;
struct FVector;
struct FHitResult;
#ifdef DASDASD_dasdasdProjectile_generated_h
#error "dasdasdProjectile.generated.h already included, missing '#pragma once' in dasdasdProjectile.h"
#endif
#define DASDASD_dasdasdProjectile_generated_h

#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_SPARSE_DATA
#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnHit);


#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAdasdasdProjectile(); \
	friend struct Z_Construct_UClass_AdasdasdProjectile_Statics; \
public: \
	DECLARE_CLASS(AdasdasdProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/dasdasd"), NO_API) \
	DECLARE_SERIALIZER(AdasdasdProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_INCLASS \
private: \
	static void StaticRegisterNativesAdasdasdProjectile(); \
	friend struct Z_Construct_UClass_AdasdasdProjectile_Statics; \
public: \
	DECLARE_CLASS(AdasdasdProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/dasdasd"), NO_API) \
	DECLARE_SERIALIZER(AdasdasdProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AdasdasdProjectile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AdasdasdProjectile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AdasdasdProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AdasdasdProjectile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AdasdasdProjectile(AdasdasdProjectile&&); \
	NO_API AdasdasdProjectile(const AdasdasdProjectile&); \
public:


#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AdasdasdProjectile(AdasdasdProjectile&&); \
	NO_API AdasdasdProjectile(const AdasdasdProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AdasdasdProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AdasdasdProjectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AdasdasdProjectile)


#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__CollisionComp() { return STRUCT_OFFSET(AdasdasdProjectile, CollisionComp); } \
	FORCEINLINE static uint32 __PPO__ProjectileMovement() { return STRUCT_OFFSET(AdasdasdProjectile, ProjectileMovement); }


#define dasdasd_Source_dasdasd_dasdasdProjectile_h_12_PROLOG
#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_SPARSE_DATA \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_RPC_WRAPPERS \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_INCLASS \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define dasdasd_Source_dasdasd_dasdasdProjectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_SPARSE_DATA \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_INCLASS_NO_PURE_DECLS \
	dasdasd_Source_dasdasd_dasdasdProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DASDASD_API UClass* StaticClass<class AdasdasdProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID dasdasd_Source_dasdasd_dasdasdProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
