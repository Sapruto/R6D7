#pragma once

#include "Mover.h"
#include "Rotator.h"

#include "Route.h"

class Navigation {
private:
    Mover* mover;
    Rotator* rotator;

public:
    Navigation(Mover* m, Rotator* r);

    void Perform(Route route);
};