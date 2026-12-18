// Fill out your copyright notice in the Description page of Project Settings.


#include "GunComponent.h"
#include "Kismet/GameplayStatics.h"

UGunComponent::UGunComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
	SetCollisionEnabled(ECollisionEnabled::NoCollision);
}

void UGunComponent::Fire(USceneComponent* FirePosComponent)
{
	FHitResult OutHit;
	FVector StartPos = FirePosComponent->GetComponentLocation();
	FVector EndPos = StartPos + FirePosComponent->GetForwardVector() * Distance;
	
	FCollisionQueryParams CollisionQueryParams;

	CollisionQueryParams.AddIgnoredActor(GetOwner());

	DrawDebugLine(GetWorld(), StartPos, EndPos, FColor::Red, false, 1);

	if (GetWorld()->LineTraceSingleByChannel(OutHit, StartPos, EndPos, ECC_Visibility, CollisionQueryParams))
	{
		if (OutHit.bBlockingHit)
		{
			//GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Orange, FString::Printf(TEXT("Hitting Actor: %s, Impact Point: %s, Impact Normal: %s"),
			//	*OutHit.GetActor()->GetName(), *OutHit.ImpactPoint.ToString(), *OutHit.ImpactNormal.ToString()));

			UGameplayStatics::ApplyDamage(OutHit.GetActor(), Damage, nullptr, GetOwner(), UDamageType::StaticClass());
		}
	}
}