// Fill out your copyright notice in the Description page of Project Settings.

#include "NexusCharacterBase.h"
//#include "AbilitySystemComponent.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/CharacterMovementComponent.h"

// Sets default values
ANexusCharacterBase::ANexusCharacterBase()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	//Add Ability System Component新增能力系统组件 
	AbilitySystemComponent = CreateDefaultSubobject<UAbilitySystemComponent>(TEXT("AbilitySystemComponent"));//创建并初始化 AbilitySystemComponent（GAS 核心组件）
	AbilitySystemComponent->SetIsReplicated(true);//设置复制模式：Mixed（混合）适合玩家角色，Minimal 适合敌人（避免重复广播）
	AbilitySystemComponent->SetReplicationMode(AscReplicationMode);//初始化 AbilitySystem，绑定 Actor 信息（必须在 PossessedBy 或 OnRep_PlayerState 中再次调用）

	// 设置碰撞胶囊体大小（半径 35.0f，高度 90.0f）
	GetCapsuleComponent()->InitCapsuleSize(35.0f, 90.0f);

	// 禁止控制器旋转影响角色（仅影响摄像机）
	bUseControllerRotationPitch = false;
	bUseControllerRotationYaw = false;
	bUseControllerRotationRoll = false;

	// 配置角色移动行为
	GetCharacterMovement()->bOrientRotationToMovement = true; // 移动时自动朝向方向
	GetCharacterMovement()->RotationRate = FRotator(0.0f, 500.0f, 0.0f); // 旋转速度（Y轴）

	// 跳跃参数
	GetCharacterMovement()->JumpZVelocity = 500.0f; // 跳跃初速度
	GetCharacterMovement()->AirControl = 0.35f;     // 空中控制力（越小越飘）

	// 地面移动参数
	GetCharacterMovement()->MaxWalkSpeed = 500.0f;           // 最大步行速度
	GetCharacterMovement()->MinAnalogWalkSpeed = 20.0f;      // 最小模拟行走速度
	GetCharacterMovement()->BrakingDecelerationWalking = 2000.0f; // 停止时减速
	GetCharacterMovement()->BrakingDecelerationFalling = 1500.0f; // 下落时减速
}

// Called when the game starts or when spawned
void ANexusCharacterBase::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ANexusCharacterBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void ANexusCharacterBase::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

void ANexusCharacterBase::PossessedBy(AController* NewController)// 当角色被控制器拥有时（例如玩家连接到角色）
{
	Super::PossessedBy(NewController);

	if (AbilitySystemComponent)// 网络同步后重新初始化 AbilitySystem（防止数据丢失）
	{
		AbilitySystemComponent->InitAbilityActorInfo(this,this);
	}
}

void ANexusCharacterBase::OnRep_PlayerState()// 当玩家状态被复制时（用于多人游戏中的角色同步）
{
	Super::OnRep_PlayerState();
	if (AbilitySystemComponent)// 确保 AbilitySystem 在客户端和服务器之间保持一致
	{
		AbilitySystemComponent->InitAbilityActorInfo(this,this);
	}
}

UAbilitySystemComponent* ANexusCharacterBase::GetAbilitySystemComponent() const// 实现 IAbilitySystemInterface 接口：返回 AbilitySystemComponent
{
	return AbilitySystemComponent;
}