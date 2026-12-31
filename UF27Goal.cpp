#include "UF27Goal.h"
#include "Components/BoxComponent.h"
#include "UF27Ball.h"
#include "UF27GameMode.h"
#include "Kismet/GameplayStatics.h"

AUF27Goal::AUF27Goal()
{
    Trigger = CreateDefaultSubobject<UBoxComponent>(TEXT("GoalTrigger"));
    RootComponent = Trigger;
    Trigger->SetBoxExtent(FVector(80.f, 350.f, 180.f));
    Trigger->SetCollisionProfileName(TEXT("Trigger"));
    Trigger->OnComponentBeginOverlap.AddDynamic(this, &AUF27Goal::OnGoalOverlap);
}
void AUF27Goal::OnGoalOverlap(UPrimitiveComponent*, AActor* Other, UPrimitiveComponent*,
    int32, bool, const FHitResult&)
{
    if (!Cast<AUF27Ball>(Other)) return;
    if (AUF27GameMode* GM = Cast<AUF27GameMode>(UGameplayStatics::GetGameMode(this)))
        GM->AddGoal(bCometsGoal);
    Other->SetActorLocation(FVector(0,0,-10000));
}