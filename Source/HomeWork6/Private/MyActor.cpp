// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

// Sets default values
AMyActor::AMyActor()
{
	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	RootComponent = Root;
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	Mesh->SetupAttachment(Root);

	static ConstructorHelpers::FObjectFinder<UStaticMesh>StaticAsset(TEXT("/Game/SciFi_Props/Models/SM_Box_7.SM_Box_7"));	
	if (StaticAsset.Succeeded()) 
	{
		Mesh->SetStaticMesh(StaticAsset.Object);
	}


	//SetActorLocation(FVector(0.0f, 0.0f, 0.0f));
	SetActorRotation(FRotator(0.0f, 90.0f, 0.0f));
	SetActorScale3D(FVector(10.0f));

	PrimaryActorTick.bCanEverTick = true;
	RotationSpeed = 90.0f;

}


void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	//StartLocation = GetActorLocation();

}


void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector Upvector = GetActorUpVector();

	float Total = MoveSpeed * DeltaTime * Reverse;

	AddActorLocalOffset(Upvector * Total);

	CurrentDistance += Total;

	if(CurrentDistance >= MaxRange)
	{
		Reverse = -1.0f;

	}
	else if (CurrentDistance <= 0.0f) 
	{
		Reverse = 1.0f;

	}
}

