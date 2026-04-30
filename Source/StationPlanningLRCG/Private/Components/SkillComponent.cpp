#include "Components/SkillComponent.h"
#include "Skills/LRCGSkillBase.h"

// Sets default values for this component's properties
USkillComponent::USkillComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = false;

	// ...
}

// Called when the game starts
void USkillComponent::BeginPlay()
{
	Super::BeginPlay();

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
		else
		{
			//스킬이 쿨타임이지만 스킬을 눌렀다는 강조 애니메이션 출력

		}
	}
}
