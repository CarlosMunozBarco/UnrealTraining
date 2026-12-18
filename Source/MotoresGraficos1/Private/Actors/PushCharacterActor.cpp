// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/PushCharacterActor.h"
#include "Components/BoxComponent.h"
#include "GameFramework/Character.h"


// Sets default values
APushCharacterActor::APushCharacterActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	//PrimaryActorTick.bCanEverTick = true;

	BoxComponent = CreateDefaultSubobject<UBoxComponent>("BoxComponent");
	RootComponent = BoxComponent;

	BoxComponent->SetCollisionResponseToAllChannels(ECR_Ignore);
	
	BoxComponent->SetCollisionResponseToChannel(ECC_Pawn, ECR_Overlap);
}

// Called when the game starts or when spawned
void APushCharacterActor::BeginPlay()
{
	Super::BeginPlay();

	BoxComponent->OnComponentBeginOverlap.AddUniqueDynamic(this, &APushCharacterActor::BeginOverlap);

	BoxComponent->OnComponentEndOverlap.AddUniqueDynamic(this, &APushCharacterActor::EndOverlap);

	
	
}

void APushCharacterActor::BeginOverlap(UPrimitiveComponent* OverLappepComponent,
	AActor* OtherActor, UPrimitiveComponent* OtherComponent,
	int32 OtherBodyIndex, bool bFromSweep, const FHitResult&
	SweepResults)
{
	//GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Green, TEXT("HA ENTRADO UN PAWN"));

	ACharacter* Character = Cast<ACharacter>(OtherActor);
	if (!IsValid(Character)) return;

	Character->LaunchCharacter(-OtherActor->GetActorForwardVector() * ForzeImpulse, true, false);
}

void APushCharacterActor::EndOverlap(UPrimitiveComponent* OverLappepComponent,
	AActor* OtherActor, UPrimitiveComponent* OtherComponent,
	int32 OtherBodyIndex)
{
	//GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Red, TEXT("HA SALIDO UN PAWN"));
}


// Called every frame
//void APushCharacterActor::Tick(float DeltaTime)
//{
//	Super::Tick(DeltaTime);
//
//}

