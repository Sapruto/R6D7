#include "Memory.h"

void Memory::CreateRoute() {

}

void Memory::DestroyRoute(Route* route) {

}
void Memory::DestroyRoute(int index) {

}

void Memory::ChooseRoute(Route* route) {

}
void Memory::AddStepToCurrentRoute(const Route::RouteStep& step) {

}

Route* Memory::GetRoute(int index) {
    if (index > routes.size() || index < -1) return &routes[0];

    return &routes[index];
}
Route* Memory::GetCurrentRoute() {
    return &routes[currentRouteIndex];
}

SimpleVector<Route*> Memory::GetRoutes() {
    SimpleVector<Route*> result;
    for (auto& route : routes) {
        result.push_back(&route);
    }
    return result;
}

void Memory::SaveRoutesToFile() {

}