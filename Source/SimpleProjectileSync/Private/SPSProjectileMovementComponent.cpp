// Fill out your copyright notice in the Description page of Project Settings.

#include "Public/SPSProjectileMovementComponent.h"

void USPSProjectileMovementComponent::TickComponent(float DeltaTime, enum ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime * TimeModifier, TickType, ThisTickFunction);
}
