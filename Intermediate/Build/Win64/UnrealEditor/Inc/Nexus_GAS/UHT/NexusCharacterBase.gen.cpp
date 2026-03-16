// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Nexus_GAS/NexusCharacterBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeNexusCharacterBase() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
NEXUS_GAS_API UClass* Z_Construct_UClass_ANexusCharacterBase();
NEXUS_GAS_API UClass* Z_Construct_UClass_ANexusCharacterBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_Nexus_GAS();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ANexusCharacterBase ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_ANexusCharacterBase;
UClass* ANexusCharacterBase::GetPrivateStaticClass()
{
	using TClass = ANexusCharacterBase;
	if (!Z_Registration_Info_UClass_ANexusCharacterBase.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("NexusCharacterBase"),
			Z_Registration_Info_UClass_ANexusCharacterBase.InnerSingleton,
			StaticRegisterNativesANexusCharacterBase,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_ANexusCharacterBase.InnerSingleton;
}
UClass* Z_Construct_UClass_ANexusCharacterBase_NoRegister()
{
	return ANexusCharacterBase::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ANexusCharacterBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "NexusCharacterBase.h" },
		{ "ModuleRelativePath", "NexusCharacterBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ANexusCharacterBase constinit property declarations **********************
// ********** End Class ANexusCharacterBase constinit property declarations ************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANexusCharacterBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_ANexusCharacterBase_Statics
UObject* (*const Z_Construct_UClass_ANexusCharacterBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_Nexus_GAS,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANexusCharacterBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ANexusCharacterBase_Statics::ClassParams = {
	&ANexusCharacterBase::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANexusCharacterBase_Statics::Class_MetaDataParams), Z_Construct_UClass_ANexusCharacterBase_Statics::Class_MetaDataParams)
};
void ANexusCharacterBase::StaticRegisterNativesANexusCharacterBase()
{
}
UClass* Z_Construct_UClass_ANexusCharacterBase()
{
	if (!Z_Registration_Info_UClass_ANexusCharacterBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANexusCharacterBase.OuterSingleton, Z_Construct_UClass_ANexusCharacterBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ANexusCharacterBase.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ANexusCharacterBase);
ANexusCharacterBase::~ANexusCharacterBase() {}
// ********** End Class ANexusCharacterBase ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Nexus_Nexus_GAS_Source_Nexus_GAS_NexusCharacterBase_h__Script_Nexus_GAS_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANexusCharacterBase, ANexusCharacterBase::StaticClass, TEXT("ANexusCharacterBase"), &Z_Registration_Info_UClass_ANexusCharacterBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANexusCharacterBase), 2996717726U) },
	};
}; // Z_CompiledInDeferFile_FID_Nexus_Nexus_GAS_Source_Nexus_GAS_NexusCharacterBase_h__Script_Nexus_GAS_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Nexus_Nexus_GAS_Source_Nexus_GAS_NexusCharacterBase_h__Script_Nexus_GAS_1079671316{
	TEXT("/Script/Nexus_GAS"),
	Z_CompiledInDeferFile_FID_Nexus_Nexus_GAS_Source_Nexus_GAS_NexusCharacterBase_h__Script_Nexus_GAS_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Nexus_Nexus_GAS_Source_Nexus_GAS_NexusCharacterBase_h__Script_Nexus_GAS_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
