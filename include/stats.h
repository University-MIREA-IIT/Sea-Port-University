#pragma once

#include "./ship.h"

struct ModellingStat {
public:
    int unloaded_ships;
    int fines;
    int cranes_count;
};

struct ModellingStats {
public:
    ModellingStat containers;
    ModellingStat fluid;
    ModellingStat cargo;
};

void CalculatingAndShowStatistics(vector<Ship> & ships, ModellingStats modelling_stats);