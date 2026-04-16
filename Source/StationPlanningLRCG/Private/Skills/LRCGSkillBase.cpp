// Fill out your copyright notice in the Description page of Project Settings.


#include "Skills/LRCGSkillBase.h"

// Sets default values
ALRCGSkillBase::ALRCGSkillBase()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

void ALRCGSkillBase::DoActivate()
{
	TargetEndTime = GetWorld()->GetTimeSeconds() + MaxCoolTime;
	OnActivate();
}

// Called when the game starts or when spawned
void ALRCGSkillBase::BeginPlay()
{
	Super::BeginPlay();
	
}
