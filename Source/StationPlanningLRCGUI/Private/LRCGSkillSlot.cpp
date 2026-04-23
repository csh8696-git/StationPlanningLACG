#include "LRCGSkillSlot.h"
#include "Components/ProgressBar.h"
#include "Components/TextBlock.h"
#include "Skills/LRCGSkillBase.h"

void ULRCGSkillSlot::SetLinkedSkill(ALRCGSkillBase* InSkill)
{
	LinkedSkill = InSkill;
}

void ULRCGSkillSlot::NativeTick(const FGeometry& MyGeometry, float InDeltaTime)
{
	Super::NativeTick(MyGeometry, InDeltaTime);
	UpdateSlotVisuals();
}

void ULRCGSkillSlot::UpdateSlotVisuals()
{
	if (!LinkedSkill)
	{
		if (CooldownBar) CooldownBar->SetPercent(0.0f);
		if (CooldownText) CooldownText->SetVisibility(ESlateVisibility::Hidden);
		return;
	}

	float RemainingTime = LinkedSkill->GetRemainingTime();
	float MaxTime = LinkedSkill->GetMaxCoolTime();

	if (RemainingTime > 0.0f)
	{
		if (CooldownBar)
		{
			CooldownBar->SetPercent(RemainingTime / MaxTime);
		}
		if (CooldownText)
		{
			CooldownText->SetText(FText::AsNumber(FMath::CeilToInt(RemainingTime)));
			CooldownText->SetVisibility(ESlateVisibility::Visible);
		}
	}
	else
	{
		if (CooldownBar) CooldownBar->SetPercent(0.0f);
		if (CooldownText) CooldownText->SetVisibility(ESlateVisibility::Hidden);
	}
}
