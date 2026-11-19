// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PortalActor.generated.h"


class UBoxComponent;
class UStaticMeshComponent;

UCLASS()
class MOTORESGRAFICOS1_API APortalActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APortalActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, Category = Components)
	UBoxComponent* TriggerComponent;

	UPROPERTY(VisibleAnywhere, Category = Components)
	UStaticMeshComponent* PortalMeshComponent;

	UPROPERTY(EditInstanceOnly, Category = "Settings")
	AActor* Destination;

	UFUNCTION()
	void BeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
		UPrimitiveComponent* OtherComponent, int32 OtherBodyIndex, bool bFromSweep,
		const FHitResult& SweepResult);


};
