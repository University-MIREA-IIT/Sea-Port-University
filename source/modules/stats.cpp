#include <vector>

#include "../../include/globals.h"
#include "../../include/stats.h"

void CalculatingAndShowStatistics(vector<Ship> & ships, ModellingStats modelling_stats) {
    int all_durations = 0;

    for (Ship & ship : ships) {
        all_durations += abs(ship.real_departure_time - ship.planned_departure_time);
    }
    average_duration = all_durations/ships_count;
}