#include <string>

#include "../../include/ship.h"
#include "../../include/generator.h"

using namespace std;

Ship::Ship(string ship_name, string ship_type, int ship_weight, int ship_arrival_hour_time, int ship_arrival_day_time,
        int ship_planned_duration, int ship_planned_arrival_time):
        name(std::move(ship_name)),
        type(std::move(ship_type)),
        weight(ship_weight),
        arrival_hour_time(ship_arrival_hour_time),
        arrival_day_time(ship_arrival_day_time),
        planned_duration(ship_planned_duration),
        planned_arrival_time(ship_planned_arrival_time) {
    real_duration = planned_duration+GenerationInRange(0, 12); // Generation real unload time

    if (weight >= 75000) {
        real_duration += GenerationInRange(24,36);
    }

    if (type == "fluid") {
        real_duration += planned_duration%15;
    }
    if (type == "containers") {
        real_duration += planned_duration%20;
    }
    if (type == "cargo_ship") {
        real_duration += planned_duration%25;
    }

    real_duration += GenerationInRange(0, 12*24);

    real_arrival_time = arrival_day_time*24 + arrival_hour_time + GenerationInRange(-2, 9);
}