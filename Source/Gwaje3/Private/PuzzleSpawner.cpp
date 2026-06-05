// Fill out your copyright notice in the Description page of Project Settings.


#include "PuzzleSpawner.h"

// Sets default values
APuzzleSpawner::APuzzleSpawner()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
void APuzzleSpawner::BeginPlay()
{
	Super::BeginPlay();
	UWorld* World = GetWorld();
	if (!World) return;
	
	for (int32 i = 0; i<PlatformCount; i++)
	{
		FVector SpawnLocation = FVector(
			FMath::RandRange(-SpawnRange, SpawnRange),
			FMath::RandRange(-SpawnRange, SpawnRange),	
			FMath::RandRange(100.0f, 500.0f)
		);
		
		FRotator SpawnRotation = FRotator::ZeroRotator;
		
		AMovingPlatform* Platform = World->SpawnActor<AMovingPlatform>(PlatformClass, SpawnLocation, SpawnRotation);
		
		if (Platform)
		{
			Platform->MoveSpeed = FMath::RandRange(50.0f, 100.0f);
			Platform->MaxRange = FMath::RandRange(100.0f, 400.0f);
		}
	}
	
	for (int32 i = 0; i<WindmillCount; i++)
	{
		FVector SpawnLocation = FVector(
			FMath::RandRange(-SpawnRange, SpawnRange)
			,FMath::RandRange(-SpawnRange, SpawnRange)
			,0.0F);
		
		World->SpawnActor<ARotationWindmll>(WindmillClass, SpawnLocation, FRotator::ZeroRotator);
	}
}

// Called every frame


