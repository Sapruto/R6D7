#include "Mover.h"

void Mover::RunSteppers(int actualStep) {
    leftStepper.move(actualStep);
    rightStepper.move(actualStep);

    while (leftStepper.distanceToGo() != 0 || rightStepper.distanceToGo() != 0) {
        leftStepper.run();
        rightStepper.run();
    }
}

Mover::Mover(int leftPins[4], int rightPins[4]) 
    : leftStepper(4, leftPins[0], leftPins[1], leftPins[2], leftPins[3]),
      rightStepper(4, rightPins[0], rightPins[1], rightPins[2], rightPins[3])
{}

void Mover::Start() {
    leftStepper.setMaxSpeed(2000);
    leftStepper.setAcceleration(500);
    leftStepper.setSpeed(stepperSpeed);

    rightStepper.setMaxSpeed(2000);
    rightStepper.setAcceleration(500);
    rightStepper.setSpeed(stepperSpeed);
}

void Mover::Update() {
if (!isMove) return;

if (isForward) {
    RunSteppers(stepCount);
}
else {
    RunSteppers(-stepCount);
}
}

void Mover::SetIsForward(bool isForward) { this->isForward = isForward; }
void Mover::SetIsMove(bool isMove) { this->isMove = isMove; }

void Mover::SetSpeed(int stepperSpeed) { 
    this->stepperSpeed = stepperSpeed;
    leftStepper.setSpeed(stepperSpeed);
    rightStepper.setSpeed(stepperSpeed); 
}
void Mover::SetStep(int stepCount) { this->stepCount = stepCount; }

void Mover::ChangeIsForward() { isForward = !isForward; }
void Mover::ChangeIsMove() { isMove = !isMove; }

bool Mover::GetIsForward() { return isForward; }
bool Mover::GetIsMove() { return isMove; }

int Mover::GetSpeed() { return stepperSpeed; }
int Mover::GetStep() { return stepCount; }