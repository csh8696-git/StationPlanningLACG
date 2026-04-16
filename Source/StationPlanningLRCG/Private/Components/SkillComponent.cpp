// Fill out your copyright notice in the Description page of Project Settings.


#include "Components/SkillComponent.h"
#include "Skills/LRCGSkillBase.h"

// Sets default values for this component's properties
USkillComponent::USkillComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}

// Called when the game starts
void USkillComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void USkillComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

void USkillComponent::TryActivateSkill(int32 SlotIndex)
{
	if (ALRCGSkillBase* Skill = SkillSlots[SlotIndex])
	{
		if (Skill->IsReady())
		{
			Skill->DoActivate();
			// 필요 시 UI 갱신을 위한 브로드캐스트
			//OnSkillUsed.Broadcast(SlotIndex, Skill);
		}
	}
}