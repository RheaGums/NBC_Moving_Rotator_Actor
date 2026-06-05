// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingPlatform.generated.h"

UCLASS()
class GWAJE3_API AMovingPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMovingPlatform();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* StaticMeshComp;
	
	FVector StartLocation;
	FTimerHandle TimerHandle;
	float MoveDirection = 1.0f;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	void HidePlatform();
	void ShowPlatform();
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "PlatformSetting")
	float MoveSpeed = 150.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "PlatformSetting")
	float MaxRange = 300.0f;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "PlatformSetting")
	float DisappearTime = 3.0f;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "PlatformSetting")
	float AppearTime = 3.0f;
};
