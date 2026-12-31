#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UF27Goal.generated.h"

UCLASS()
class ULTIMATEFOOTBALL27_API AUF27Goal : public AActor
{
    GENERATED_BODY()
public:
    AUF27Goal();
    UPROPERTY(VisibleAnywhere) class UBoxComponent* Trigger;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Goal") bool bCometsGoal = true;
protected:
    UFUNCTION() void OnGoalOverlap(UPrimitiveComponent* Overlapped, AActor* Other,
        UPrimitiveComponent* OtherComp, int32 BodyIndex, bool bFromSweep,
        const FHitResult& Sweep);
};