#include "Navigation.h"

#include "Arduino.h"

Navigation::Navigation(Mover* m, Rotator* r) {
    mover = m;
    rotator = r;
}

void Navigation::Perform(Route route) {
    if (!mover || !rotator) return;

    if (route.steps.size() == 0) return;

    unsigned long startTime = millis();
    int stepIndex = 0;
    Route::RouteStep currentStep = route.steps[stepIndex];

    while (stepIndex < route.steps.size()) {
        unsigned long now = millis() - startTime;

        if (now >= currentStep.currentTime) {
            mover->SetIsMove(currentStep.isMove);
            mover->SetIsForward(currentStep.isForward);

            if (currentStep.rotation != -1) {
                rotator->SetRotation(currentStep.rotation);
            }

            stepIndex++;
            if (stepIndex < route.steps.size()) {
                currentStep = route.steps[stepIndex];
            }
        }

        mover->Update();
        delay(10);
    }

    mover->SetIsMove(false);
}