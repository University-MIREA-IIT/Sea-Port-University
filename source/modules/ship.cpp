#include <string>

#include "../../include/ship.h"
#include "../../include/generator.h"
#include "../../include/globals.h"

using namespace std;

/**
 * @brief Data generation for ship with delay
 *
 * @param ship_name Ship name
 * @param ship_type Ship type
 * @param ship_arrival_hour_time Ship arrival time in hours
 * @param ship_arrival_day_time Ship arrival time in days
 * @param ship_planned_departure_time Ship planned departure time in seconds
 * @param ship_planned_arrival_time Ship planned arrival time in seconds
 */
Ship::Ship(string ship_name, string ship_type, int ship_weight, int ship_arrival_hour_time, int ship_arrival_day_time,
        int ship_planned_departure_time, int ship_planned_arrival_time):
        name(std::move(ship_name)),
        type(std::move(ship_type)),
        weight(ship_weight),
        arrival_hour_time(ship_arrival_hour_time),
        arrival_day_time(ship_arrival_day_time),
        planned_departure_time(ship_planned_departure_time),
        planned_arrival_time(ship_planned_arrival_time),
        real_departure_time(planned_departure_time),
        unloaded(false),
        start_unload_time(0),
        time_in_queue(0) {
    if (weight >= 75000) {
        real_departure_time += GenerationInRange(24,36);
    }

    if (type == "fluid") {
        real_departure_time += real_departure_time%15;
    }
    if (type == "containers") {
        real_departure_time += real_departure_time%20;
    }
    if (type == "cargo_ship") {
        real_departure_time += real_departure_time%25;
    }

    int arrival_delay_time = GenerationInRange(-2, 9)*24;

    real_departure_time += GenerationInRange(0, 12*24);
    real_departure_time += arrival_delay_time;

    real_arrival_time = arrival_day_time*24 + arrival_hour_time + arrival_delay_time;
    unload_time = real_departure_time - real_arrival_time;

    if (max_duration < abs(real_departure_time - planned_departure_time)) {
        max_duration = abs(real_departure_time - planned_departure_time);
    }
}