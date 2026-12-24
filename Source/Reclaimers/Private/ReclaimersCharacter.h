#pragma once

#include <CoreMinimal.h>
#include <GameFramework/Character.h>

#include "ReclaimersCharacter.generated.h"

UCLASS(Abstract, Blueprintable)
class RECLAIMERS_API AReclaimersCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AReclaimersCharacter();
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};
