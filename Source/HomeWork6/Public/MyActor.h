// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

UCLASS()
class HOMEWORK6_API AMyActor : public AActor
{
	GENERATED_BODY()
	
public:	
	
	AMyActor();

protected:

	UPROPERTY(EditAnywhere, Category = "MyActor|Components")
	USceneComponent* Root;	
	UPROPERTY(EditAnywhere, Category = "MyActor|Components")
	UStaticMeshComponent* Mesh;

	float RotationSpeed;
	UPROPERTY(EditAnywhere, Category = "MyActor|Move")
	float MoveSpeed = 180.0f;
	UPROPERTY(EditAnywhere, Category = "MyActor|Move")
	float MaxRange = 500.0f;
	UPROPERTY(EditAnywhere, Category = "MyActor|Move")
	float CurrentDistance;

	float Reverse;

	FVector StartLocation;
	int Direction = 1;
	
	virtual void BeginPlay() override;

public:	
	
	virtual void Tick(float DeltaTime) override;

};
