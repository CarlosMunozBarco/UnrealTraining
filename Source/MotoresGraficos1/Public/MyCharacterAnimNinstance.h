// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "MyCharacterAnimNinstance.generated.h"

/**
 * 
 */

class UCharacterMovementComponent;
class APlayerCharacter;

UCLASS()
class MOTORESGRAFICOS1_API UMyCharacterAnimNinstance : public UAnimInstance
{
	GENERATED_BODY()

protected:
	UPROPERTY();
	UCharacterMovementComponent* CharacterMovementComponent;

	UPROPERTY(BlueprintReadOnly)
	bool IsMovingCmasmas = false;

	UPROPERTY(BlueprintReadOnly)
	bool IsFallingCmasmas = false;

	UPROPERTY(BlueprintReadOnly)
	float VelocityCmasmas;

	UPROPERTY(BlueprintReadOnly)
	float ZVelocityCmasmas;

	UPROPERTY(BlueprintReadOnly)
	float XRotatorCmasmas;

	UPROPERTY()
	APlayerCharacter* PlayerCharacter;

	virtual void NativeBeginPlay() override;
	virtual void NativeUpdateAnimation(float DeltaSeconds) override;
	
};
