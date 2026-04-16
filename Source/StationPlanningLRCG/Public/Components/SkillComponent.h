// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SkillComponent.generated.h"

class ALRCGSkillBase;

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class STATIONPLANNINGLRCG_API USkillComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	USkillComponent();
	// 스킬 장착 함수
	void EquipSkill(int32 SlotIndex, TSubclassOf<ALRCGSkillBase> NewSkillClass);
	// 키 입력 시 스킬 활성화 시도 함수
	void TryActivateSkill(int32 SlotIndex);

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

private:
	UPROPERTY()
	TMap<ALRCGSkillBase*, FTimerHandle> EquippedSkills;

	TMap<int32, ALRCGSkillBase*> SkillSlots;
};
