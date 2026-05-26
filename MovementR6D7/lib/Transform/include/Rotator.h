#pragma once

#include <Servo.h>

class Rotator {
private:
    Servo servo;
    int currentRotation = 90;
    bool isAttached = false;

public:
    Rotator() = default;

    void Start(int servoPin);

    void SetRotation(int rotation);
    
    int GetRotation() const;

    void Detach();
};