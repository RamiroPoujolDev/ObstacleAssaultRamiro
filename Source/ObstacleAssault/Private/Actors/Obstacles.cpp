// Fill out your copyright notice in the Description page of Project Settings.


#include "Actors/Obstacles.h"

AObstacles::AObstacles()
{
	PrimaryActorTick.bCanEverTick = true;

	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>("StaticMesh");
	
}

void AObstacles::BeginPlay()
{
	Super::BeginPlay();
	
	StartLocation = GetActorLocation();
}

void AObstacles::MakeRotation()
{
	AddActorLocalRotation(RotationSpeed);
}

float AObstacles::GetDistanceMoved()
{
	return DistanceMoved = FVector::Dist(StartLocation, GetActorLocation());
}

void AObstacles::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	CurrentLocation = GetActorLocation();
	CurrentLocation = CurrentLocation + (Velocity * DeltaTime);
	
	SetActorLocation(CurrentLocation);
	
	DistanceMoved = GetDistanceMoved();
	
	if (DistanceMoved >= MoveDistance)
	{
		float Overshoot = DistanceMoved - MoveDistance;
		
		const FVector MoveDirection = Velocity.GetSafeNormal();
		const FVector NewStartLocation = StartLocation + MoveDirection * MoveDistance;
		
		SetActorLocation(NewStartLocation);
		StartLocation = NewStartLocation;
		
		Velocity = -Velocity;
	}
	else
	{
		CurrentLocation = GetActorLocation();
		CurrentLocation = CurrentLocation + (Velocity * DeltaTime);
	
		SetActorLocation(CurrentLocation);
	}
	MakeRotation();
}




