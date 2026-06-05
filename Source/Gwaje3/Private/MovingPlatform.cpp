// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"

#include "NaniteSceneProxy.h"
#include "Misc/MapErrors.h"


// Sets default values
AMovingPlatform::AMovingPlatform()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	
	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);
	
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();
	
	
	StartLocation = GetActorLocation();
	GetWorld()->GetTimerManager().SetTimer(
		TimerHandle, this, &AMovingPlatform::HidePlatform,
		DisappearTime, false);
}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	FVector CurrentLocation = GetActorLocation();
	
	float DistanceMoved = CurrentLocation.Z - StartLocation.Z;
	
	if (FMath::Abs(DistanceMoved) >= MaxRange)
	{
		MoveDirection *= -1.0f;
	}
	
	
	CurrentLocation.Z += MoveSpeed * DeltaTime * MoveDirection;
	SetActorLocation(CurrentLocation);
}

void AMovingPlatform::HidePlatform()
{
	StaticMeshComp->SetVisibility(false);
	StaticMeshComp->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	
	GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &AMovingPlatform::ShowPlatform,AppearTime, false);
}

void AMovingPlatform::ShowPlatform()
{
	StaticMeshComp->SetVisibility(true);
	StaticMeshComp->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	
	GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &AMovingPlatform::HidePlatform,DisappearTime, false);
}

