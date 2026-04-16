// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LRCGSkillBase.generated.h"

UCLASS()
class STATIONPLANNINGLRCG_API ALRCGSkillBase : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ALRCGSkillBase();

	void ReduceCooldown(float Amount) { TargetEndTime -= Amount; }

	void DoActivate();

public:
	float GetRemainingTime() const { return FMath::Max(0.0f, TargetEndTime - GetWorld()->GetTimeSeconds()); }
	bool IsReady() const { return GetRemainingTime() <= 0.0f; }

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	virtual void OnActivate() {}

protected:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Skill")
	float MaxCoolTime;

	float TargetEndTime;
};
