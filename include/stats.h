#pragma once

#include "./ship.h"

struct ModellingStat {
public:
    int unloaded_ships;
    int fines;
    int cranes_count;
    int len_queue;
    int count_queues;
    vector<Ship> ships;
};

struct ModellingStats {
public:
    ModellingStat containers;
    ModellingStat fluid;
    ModellingStat cargo;
};

void CalculatingAndShowStatistics(vector<Ship>& ships, ModellingStats& modelling_stats);