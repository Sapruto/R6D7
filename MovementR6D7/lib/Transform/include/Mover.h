#pragma once

#include <AccelStepper.h>

class Mover {
private:
    bool isForward = true;
    bool isMove = false;

    AccelStepper leftStepper = AccelStepper(4, 5, 7, 6, 8);
    AccelStepper rightStepper = AccelStepper(4, 9, 11, 10, 12);

    int stepperSpeed = 400;
    int stepCount = 800;

    void RunSteppers(int actualStep);

public:
    Mover() = default;
    Mover(int leftPins[4], int rightPins[4]);

    void Start();
    void Update();

    void SetIsForward(bool isForward);
    void SetIsMove(bool isMove);

    void SetSpeed(int stepperSpeed);
    void SetStep(int stepCount);

    void ChangeIsForward();
    void ChangeIsMove();

    bool GetIsForward();
    bool GetIsMove();

    int GetSpeed();
    int GetStep();
};
