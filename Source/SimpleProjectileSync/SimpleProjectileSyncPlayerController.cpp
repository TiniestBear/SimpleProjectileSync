// Copyright Epic Games, Inc. All Rights Reserved.


#include "SimpleProjectileSyncPlayerController.h"

#include "AbilitySystemComponent.h"
#include "EnhancedInputSubsystems.h"
#include "Engine/LocalPlayer.h"
#include "InputMappingContext.h"
#include "SimpleProjectileSyncCameraManager.h"
#include "SimpleProjectileSyncCharacter.h"

ASimpleProjectileSyncPlayerController::ASimpleProjectileSyncPlayerController()
{
	// set the player camera manager class
	PlayerCameraManagerClass = ASimpleProjectileSyncCameraManager::StaticClass();
}

void ASimpleProjectileSyncPlayerController::AcknowledgePossession(class APawn* P)
{
	Super::AcknowledgePossession(P);

	ASimpleProjectileSyncCharacter* CharacterBase = Cast<ASimpleProjectileSyncCharacter>(P);
	if (CharacterBase)
	{
		CharacterBase->AbilitySystemComponent->InitAbilityActorInfo(CharacterBase, CharacterBase);
	}
}

void ASimpleProjectileSyncPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// Add Input Mapping Context
	if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		for (UInputMappingContext* CurrentContext : DefaultMappingContexts)
		{
			Subsystem->AddMappingContext(CurrentContext, 0);
		}
	}
}
