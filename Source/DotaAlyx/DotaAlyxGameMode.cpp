// Copyright Epic Games, Inc. All Rights Reserved.

#include "DotaAlyxGameMode.h"
#include "DotaAlyxPlayerController.h"
#include "DotaAlyxCharacter.h"
#include "UObject/ConstructorHelpers.h"

ADotaAlyxGameMode::ADotaAlyxGameMode()
{
	// use our custom PlayerController class
	PlayerControllerClass = ADotaAlyxPlayerController::StaticClass();

	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/TopDownCPP/Blueprints/TopDownCharacter"));
	if (PlayerPawnBPClass.Class != nullptr)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}