#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "UF27GameMode.generated.h"

UCLASS()
class ULTIMATEFOOTBALL27_API AUF27GameMode : public AGameModeBase
{
    GENERATED_BODY()
public:
    AUF27GameMode();
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;
    UPROPERTY(BlueprintReadOnly, Category="Match") int32 CometsScore = 0;
    UPROPERTY(BlueprintReadOnly, Category="Match") int32 TitansScore = 0;
    UPROPERTY(BlueprintReadOnly, Category="Match") float MatchSeconds = 300.f;
    UFUNCTION(BlueprintCallable) void AddGoal(bool bCometsScored);
};