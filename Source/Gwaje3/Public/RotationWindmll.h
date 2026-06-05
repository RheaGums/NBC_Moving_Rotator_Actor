// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RotationWindmll.generated.h"

UCLASS()
class GWAJE3_API ARotationWindmll : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ARotationWindmll();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* BuildingMesh;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* WindmillMesh;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RotationSpeed")
	float RotationSpeed = 60.0f;
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
