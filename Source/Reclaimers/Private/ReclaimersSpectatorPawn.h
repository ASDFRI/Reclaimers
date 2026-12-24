#pragma once

#include <CoreMinimal.h>
#include <GameFramework/SpectatorPawn.h>

#include "ReclaimersSpectatorPawn.generated.h"

UCLASS(Abstract, Blueprintable)
class RECLAIMERS_API AReclaimersSpectatorPawn : public ASpectatorPawn
{
	GENERATED_BODY()

public:
	AReclaimersSpectatorPawn();
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};
