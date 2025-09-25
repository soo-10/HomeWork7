// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Item2.generated.h"

UCLASS()
class HOMEWORK6_API AItem2 : public AActor
{
	GENERATED_BODY()
	
public:	
	
	AItem2();

protected:
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Item|Component");
	USceneComponent* SceneRoot;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Item|Component");
	UStaticMeshComponent* StaticMeshComp;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime)override;
};