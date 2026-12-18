// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/EnemyActor.h"

// Sets default values
AEnemyActor::AEnemyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>("MeshComponent");
	RootComponent = MeshComponent;
	MeshComponent->SetCollisionProfileName("BlockAll");

}

// Called when the game starts or when spawned
void AEnemyActor::BeginPlay()
{
	Super::BeginPlay();
	Health = MaxHealth;
	
}

float AEnemyActor::TakeDamage(float DamageAmount, FDamageEvent const& DamageEvent,
	AController* EventInstigator, AActor* DamageCauser)
{
	const float ActualDamage = Super::TakeDamage(DamageAmount, DamageEvent, EventInstigator, DamageCauser);

	Health -= ActualDamage;

	//GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Red,
	//	FString::Printf(TEXT("%s vida: %.0f"), *GetName(), Health));

	if (Health <= 0.0f)
	{
		Destroy();
	}

	return ActualDamage;
}



