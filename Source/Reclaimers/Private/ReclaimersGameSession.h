#pragma once

#include <CoreMinimal.h>
#include <GameFramework/GameSession.h>

#include "ReclaimersGameSession.generated.h"

UCLASS(Abstract, Blueprintable)
class RECLAIMERS_API AReclaimersGameSession : public AGameSession
{
	GENERATED_BODY()

public:
	AReclaimersGameSession();
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};
