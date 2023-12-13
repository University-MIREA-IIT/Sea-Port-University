#pragma once

#include "./ship.h"

void CalculatingAndShowStatistics(vector<Ship> & ships);

struct ModellingStat {
public:
    int unloaded_ships;
    int fines;
    int cranes_count;
};