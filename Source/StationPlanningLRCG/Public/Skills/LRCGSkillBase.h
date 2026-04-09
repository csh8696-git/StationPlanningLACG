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

	// Called every frame
	virtual void Tick(float DeltaTime) override;

	virtual void Activate() {}


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// 쿨타임 UI 업데이트용 함수
	float GetCoolDownPercentage() const { return CurrentCoolTime / MaxCoolTime; }
	// 쿨타임 UI 숫자 표기용 함수
	float GetCurrentCoolTime() const { return CurrentCoolTime; }
	// 사용 가능 여부 확인 함수
	bool IsReady() const { return CurrentCoolTime <= 0.0f; }

protected:
	UPROPERTY(EditDefaultsOnly)
	float MaxCoolTime;

	float CurrentCoolTime;
};
