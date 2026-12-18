// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/DoorActor.h"

// Sets default values
ADoorActor::ADoorActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

void ADoorActor::Interact_Implementation(AActor* Interactor)
{
	bIsDoorOpen = !bIsDoorOpen;
	OpenCloseDoor();
}

void ADoorActor::OpenCloseDoor()
{
	//FVector DoorLocation = GetActorLocation() + DoorMovementOffset * ((bIsDoorOpen) ? -1 : 1);
	//SetActorLocation(DoorLocation);

	const float DoorAngle = bIsDoorOpen ? OpenAngle : -OpenAngle;
	AddActorWorldRotation(FRotator(0.0f, DoorAngle, 0.0f));

}
