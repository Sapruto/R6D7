#include "Rotator.h"

void Rotator::Start(int servoPin) {
    if (!isAttached) {
        servo.attach(servoPin);
        isAttached = true;
        servo.write(currentRotation);
    }
}

void Rotator::SetRotation(int rotation) {
    while (rotation > 180) {
        rotation -= 180;
    }
    while (rotation < 0) {
        rotation += 180;
    }

    currentRotation = rotation;
    if (isAttached) {
        servo.write(currentRotation);
    }
}

int Rotator::GetRotation() const { return currentRotation; }

void Rotator::Detach() {
    if (isAttached) {
        servo.detach();
        isAttached = false;
    }
}