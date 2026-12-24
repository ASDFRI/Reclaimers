#pragma once

#include <CoreMinimal.h>
#include <Engine/ServerStatReplicator.h>

#include "ReclaimersServerStatReplicator.generated.h"

UCLASS()
class RECLAIMERS_API AReclaimersServerStatReplicator : public AServerStatReplicator
{
	GENERATED_BODY()

public:
	AReclaimersServerStatReplicator();
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};
