#include <Arduino.h>

#include "Mover.h"
#include "Rotator.h"
#include "Navigation.h"
#include "Route.h"

int leftPins[] = {5, 7, 6, 8};
int rightPins[] = {9, 11, 10, 12};

const int SERVO_PIN = 3;

Mover mover(leftPins, rightPins);
Rotator rotator;
Navigation navigator(&mover, &rotator);

Route createTestRoute() {
    Route route;
    route.allTimeToPerform = 1000;

    Route::RouteStep step1;
    step1.currentTime = 0;
    step1.isMove = true;
    step1.isForward = true;
    step1.rotation = 90;
    route.steps.push_back(step1);

    Route::RouteStep step2;
    step2.currentTime = 500;
    step2.isMove = false;
    step2.isForward = false;
    step2.rotation = 45;
    route.steps.push_back(step2);

    Route::RouteStep step3;
    step3.currentTime = 1000;
    step3.isMove = false;
    step3.isForward = false;
    step3.rotation = -1;
    route.steps.push_back(step3);

    return route;
}

Route testRoute = createTestRoute();

void setup() {
    Serial.begin(9600);
    Serial.println("R6D7 Movement Node Starting...");

    mover.Start();
    mover.SetSpeed(400);
    mover.SetStep(800);

    rotator.Start(SERVO_PIN);
    rotator.SetRotation(90);

    Serial.println("Ready!");

    delay(1000);
    navigator.Perform(testRoute);
}

void loop() {
    navigator.Perform(testRoute);
    delay(1000);
}