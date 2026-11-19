

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ProjectileActor.generated.h"


class USphereComponent;
class UProjectileMovementComponent;
class UStaticMeshComponent;

UCLASS()
class MOTORESGRAFICOS1_API AProjectileActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AProjectileActor();

protected:

	UPROPERTY(VisibleDefaultsOnly, Category = Components)
	USphereComponent* CollisionComponent;

	UPROPERTY(VisibleDefaultsOnly, Category = Components)
	UStaticMeshComponent* ProjectileMeshComponent;

	UPROPERTY(VisibleDefaultsOnly, Category = Components)
	UProjectileMovementComponent* ProjectileMovementComponent;

	UFUNCTION()
	void OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit);
	

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	//UPROPERTY(EditDefaultsOnly, Category = Components)
	//UStaticMeshComponent* ProjectileMeshComponent;

	//UPROPERTY(EditDefaultsOnly, Category = Components)
	//USphereComponent* ProjectileCollisionComponent;

	//UPROPERTY(EditDefaultsOnly, Category = Components)
	//UProjectileMovementComponent* ProjectileMovementComponent;

	//virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

	//UFUNCTION()
	//void OnProjectileHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit);


};
