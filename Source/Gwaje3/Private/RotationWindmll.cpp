// Fill out your copyright notice in the Description page of Project Settings.


#include "RotationWindmll.h"

// Sets default values
ARotationWindmll::ARotationWindmll()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	
	BuildingMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BuildingMesh"));
	BuildingMesh->SetupAttachment(SceneRoot);
	
	WindmillMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("WindmillMesh"));
	WindmillMesh->SetupAttachment(BuildingMesh);
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ARotationWindmll::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ARotationWindmll::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	WindmillMesh->AddLocalRotation(FRotator(DeltaTime * RotationSpeed, 0.0f, 0.0f));
}

