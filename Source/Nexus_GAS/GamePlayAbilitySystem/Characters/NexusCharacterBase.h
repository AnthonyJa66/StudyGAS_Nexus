// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AbilitySystemComponent.h"
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"//新增：引入能力系统接口，用于实现 IAbilitySystemInterface
#include "NexusCharacterBase.generated.h"

/**
 * @brief 基础角色类，继承自 ACharacter 并实现 IAbilitySystemInterface 接口
 *        用于支持 Gameplay Ability System (GAS) 的核心功能
 */
UCLASS()
class NEXUS_GAS_API ANexusCharacterBase : public ACharacter, public IAbilitySystemInterface//新增能力系统接口public IAbilitySystemInterface，注意无public会报错，不#include "AbilitySystemInterface.h"也会报错
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ANexusCharacterBase();

	//Ability System Component能力系统组件（由 GAS 提供）
	UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category = "AbilitySystem")//新增能力系统组件变量，为可视不可编辑，蓝图可读
	class UAbilitySystemComponent* AbilitySystemComponent;//

protected:
	// 控制 GameplayEffect 的复制模式（影响网络同步行为）
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category = "AbilitySystem")//新增GameplayEffectReplicationMode类型变量，可编辑，可在蓝图可写入
	EGameplayEffectReplicationMode AscReplicationMode = EGameplayEffectReplicationMode::Mixed;//
	
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// 
	virtual void PossessedBy(AController* NewController) override;//角色被控制器拥有时调用（如玩家进入游戏）
	virtual void OnRep_PlayerState() override;//玩家状态被复制时调用（用于网络同步）
	
	
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	virtual  UAbilitySystemComponent* GetAbilitySystemComponent() const override;//实现 IAbilitySystemInterface 接口方法：获取 AbilitySystemComponent

};
