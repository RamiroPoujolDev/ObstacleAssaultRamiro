// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Obstacles.generated.h"

UCLASS()
class OBSTACLEASSAULT_API AObstacles : public AActor
{
	GENERATED_BODY()
	
public:
	
	AObstacles();
	
	virtual void Tick(float DeltaTime) override;
	
	UPROPERTY(EditAnywhere, Category = "Components")
	UStaticMeshComponent* StaticMesh;
	
	UPROPERTY(EditAnywhere)
	FVector Velocity;
	
	UPROPERTY(EditAnywhere)
	float MoveDistance;
	
	UPROPERTY(EditAnywhere)
	FRotator RotationSpeed;

protected:
	
	virtual void BeginPlay() override;

private:
	float DistanceMoved;
	FVector StartLocation;
	void MakeRotation();
	float GetDistanceMoved();
	FVector CurrentLocation;
};
