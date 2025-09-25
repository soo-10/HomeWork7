// Fill out your copyright notice in the Description page of Project Settings.


#include "Bonus.h"

// Sets default values
ABonus::ABonus()
{
	SceneComp = CreateDefaultSubobject<USceneComponent>(TEXT("SceneComp"));
	RootComponent = SceneComp;

	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
	MeshComponent->SetupAttachment(SceneComp);

	static ConstructorHelpers::FObjectFinder<UStaticMesh>staticMeshAsset(TEXT("/Game/SciFi_Props/Models/SM_Box_1.SM_Box_1"));
    if (staticMeshAsset.Succeeded())
    {
		MeshComponent->SetStaticMesh(staticMeshAsset.Object);
	}
	
	SetActorLocation(FVector(0.0f, 0.0f, 0.0f));
	SetActorRotation(FRotator(0.0f, 0.0f, 0.0f));
	SetActorScale3D(FVector(2.0f));
	
	PrimaryActorTick.bCanEverTick = false;

}


void ABonus::BeginPlay()
{
	Super::BeginPlay();
	RandomLocation.X = FMath::RandRange(-650, 650);
	RandomLocation.Y = FMath::RandRange(-650, 650);
	SetActorLocation(RandomLocation);
}


void ABonus::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

