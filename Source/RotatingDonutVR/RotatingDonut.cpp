// Copyright Epic Games, Inc. All Rights Reserved.

#include "RotatingDonut.h"

// Sets default values
ARotatingDonut::ARotatingDonut()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	VisualMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	VisualMesh->SetupAttachment(RootComponent);

	static ConstructorHelpers::FObjectFinder<UStaticMesh> DonutMeshAsset(TEXT("/Engine/BasicShapes/Torus"));

	if (DonutMeshAsset.Succeeded())
	{
		VisualMesh->SetStaticMesh(DonutMeshAsset.Object);
		VisualMesh->SetRelativeLocation(FVector(0.0f, 0.0f, 0.0f));
	}

	RotationSpeed = 50.0f;
}

// Called when the game starts or when spawned
void ARotatingDonut::BeginPlay()
{
	Super::BeginPlay();

}

// Called every frame
void ARotatingDonut::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FRotator NewRotation = GetActorRotation();
	NewRotation.Yaw += RotationSpeed * DeltaTime;
	SetActorRotation(NewRotation);
}
