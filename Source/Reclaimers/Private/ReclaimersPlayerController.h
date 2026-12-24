#pragma once

#include <CoreMinimal.h>
#include <Actors/SingularisFirstPersonPlayerController.h>
#include <GameFramework/PlayerController.h>

#include "ReclaimersPlayerController.generated.h"

UCLASS(Abstract, Blueprintable)
class RECLAIMERS_API AReclaimersPlayerController : public ASingularisFirstPersonPlayerController
{
	GENERATED_BODY()
};
