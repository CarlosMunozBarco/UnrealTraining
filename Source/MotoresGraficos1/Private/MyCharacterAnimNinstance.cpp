// Fill out your copyright notice in the Description page of Project Settings.


#include "MyCharacterAnimNinstance.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "PlayerCharacter.h"
#include "Camera/CameraComponent.h"

void UMyCharacterAnimNinstance::NativeBeginPlay()
{
	Super::NativeBeginPlay();

	APawn* Pawn = TryGetPawnOwner();
	if (!IsValid(Pawn)) return;

	CharacterMovementComponent = Pawn->GetComponentByClass<UCharacterMovementComponent>();

	PlayerCharacter = Cast<APlayerCharacter>(Pawn);
}

void UMyCharacterAnimNinstance::NativeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeUpdateAnimation(DeltaSeconds);

	if (!IsValid(CharacterMovementComponent)) return;

	const FVector CharacterVelocity = CharacterMovementComponent->Velocity;

	VelocityCmasmas = CharacterVelocity.Size2D();

	IsMovingCmasmas = VelocityCmasmas > 0;
	ZVelocityCmasmas = CharacterVelocity.Z;

	IsFallingCmasmas = CharacterMovementComponent->IsFalling();

	XRotatorCmasmas = -PlayerCharacter->GetPlayerCameraComponent()->GetComponentRotation().Pitch;
}
