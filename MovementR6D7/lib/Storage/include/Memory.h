#pragma once

#include <SimpleVector.h>

#include "Route.h"

class Memory {
private:
    SimpleVector<Route> routes;

    int currentRouteIndex = -1;

public:
    Memory() = default;

    void CreateRoute();

    void DestroyRoute(Route* route);
    void DestroyRoute(int index);

    void ChooseRoute(Route* route);
    void AddStepToCurrentRoute(const Route::RouteStep& step);

    Route* GetRoute(int index);
    Route* GetCurrentRoute();

    SimpleVector<Route*> GetRoutes();

    void SaveRoutesToFile();
};