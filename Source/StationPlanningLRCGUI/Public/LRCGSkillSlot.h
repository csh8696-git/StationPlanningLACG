#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "LRCGSkillSlot.generated.h"

class UProgressBar;
class UTextBlock;
class ALRCGSkillBase;

/**
 * 
 */
UCLASS()
class STATIONPLANNINGLRCGUI_API ULRCGSkillSlot : public UUserWidget
{
	GENERATED_BODY()
	
public:
	void SetLinkedSkill(ALRCGSkillBase* InSkill);

protected:
	virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;

	UPROPERTY(meta = (BindWidget))
	UProgressBar* CooldownBar;

	UPROPERTY(meta = (BindWidget))
	UTextBlock* CooldownText;

private:
	UPROPERTY()
	ALRCGSkillBase* LinkedSkill;

	void UpdateSlotVisuals();
};
