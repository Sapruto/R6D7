#pragma once

#include <SimpleVector.h>

struct Route {
    struct RouteStep {
        unsigned long currentTime;

        int rotation;

        bool isMove;
        bool isForward;
    };

    unsigned long allTimeToPerform;

    SimpleVector<RouteStep> steps;
};