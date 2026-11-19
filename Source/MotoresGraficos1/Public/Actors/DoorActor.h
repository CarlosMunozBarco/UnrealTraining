// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Interfaces/Interactuable.h"
#include "DoorActor.generated.h"

UCLASS()
class MOTORESGRAFICOS1_API ADoorActor : public AActor, public IInteractuable
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ADoorActor();

	virtual void Interact_Implementation(AActor* Interactor) override;

protected:
	
	UPROPERTY(EditAnywhere, Category = "Settings")
	float OpenAngle = 90.0f;

	bool bIsDoorOpen;

	void OpenCloseDoor();

public:	

};
