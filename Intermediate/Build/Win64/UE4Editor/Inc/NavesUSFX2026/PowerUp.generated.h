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
struct FHitResult;
#ifdef NAVESUSFX2026_PowerUp_generated_h
#error "PowerUp.generated.h already included, missing '#pragma once' in PowerUp.h"
#endif
#define NAVESUSFX2026_PowerUp_generated_h

#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_SPARSE_DATA
#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnOverlapBegin);


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnOverlapBegin);


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPowerUp(); \
	friend struct Z_Construct_UClass_APowerUp_Statics; \
public: \
	DECLARE_CLASS(APowerUp, AActor, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(APowerUp)


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_INCLASS \
private: \
	static void StaticRegisterNativesAPowerUp(); \
	friend struct Z_Construct_UClass_APowerUp_Statics; \
public: \
	DECLARE_CLASS(APowerUp, AActor, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(APowerUp)


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APowerUp(const FObjectInitializer& ObjectInitializer); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APowerUp) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APowerUp); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APowerUp); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APowerUp(APowerUp&&); \
	NO_API APowerUp(const APowerUp&); \
public:


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APowerUp(APowerUp&&); \
	NO_API APowerUp(const APowerUp&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APowerUp); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APowerUp); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(APowerUp)


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__MeshComponent() { return STRUCT_OFFSET(APowerUp, MeshComponent); } \
	FORCEINLINE static uint32 __PPO__SphereCollision() { return STRUCT_OFFSET(APowerUp, SphereCollision); }


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_10_PROLOG
#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_PRIVATE_PROPERTY_OFFSET \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_SPARSE_DATA \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_RPC_WRAPPERS \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_INCLASS \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_PRIVATE_PROPERTY_OFFSET \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_SPARSE_DATA \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_INCLASS_NO_PURE_DECLS \
	navesUSFX_Source_NavesUSFX2026_PowerUp_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NAVESUSFX2026_API UClass* StaticClass<class APowerUp>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID navesUSFX_Source_NavesUSFX2026_PowerUp_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
