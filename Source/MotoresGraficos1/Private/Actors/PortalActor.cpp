// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/PortalActor.h"
#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/Character.h"

// Sets default values
APortalActor::APortalActor()
{
	PrimaryActorTick.bCanEverTick = false;

	TriggerComponent = CreateDefaultSubobject<UBoxComponent>("TriggerComponent");
	RootComponent = TriggerComponent;
	TriggerComponent->SetBoxExtent(FVector(50.0f, 100.0f, 100.0f));
	TriggerComponent->SetCollisionResponseToAllChannels(ECR_Ignore);
	TriggerComponent->SetCollisionResponseToChannel(ECC_Pawn, ECR_Overlap);

	PortalMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>("PortalMeshComponent");
	PortalMeshComponent->SetupAttachment(RootComponent);
	PortalMeshComponent->SetCollisionProfileName("NoCollision");

}

// Called when the game starts or when spawned
void APortalActor::BeginPlay()
{
	Super::BeginPlay();
	TriggerComponent->OnComponentBeginOverlap.AddUniqueDynamic(this, &APortalActor::BeginOverlap);
	
}


void APortalActor::BeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComponent, int32 OtherBodyIndex, bool bFromSweep,
	const FHitResult& SweepResult)
{

	//GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Cyan,
	//	FString::Printf(TEXT("Portal: overlap con %s"), *GetNameSafe(OtherActor)));

	ACharacter* Character = Cast<ACharacter>(OtherActor);
	if (!IsValid(Character) || !IsValid(Destination)) return;

	Character->TeleportTo(Destination->GetActorLocation(), Destination->GetActorRotation());

	const bool bTeleported = Character->TeleportTo(Destination->GetActorLocation(), Destination->GetActorRotation());

	//GEngine->AddOnScreenDebugMessage(-1, 3.0f, bTeleported ? FColor::Green : FColor::Red,
	//	bTeleported ? TEXT("Portal: teletransporte OK") : TEXT("Portal: TeleportTo ha fallado"));
}

