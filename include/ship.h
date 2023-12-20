#pragma once

#include <string>

using namespace std;

/**
 * @brief Ship
 *
 * @param name Ship name
 * @param type Ship type <containers, fluid, cargo, none>
 * @param weight Ship weight
 * @param arrival_hour_time Ship hours arrival time
 * @param arrival_day_time Ship days arrival time
 * @param planned_departure_time Ship planned departure time in seconds
 * @param real_departure_time Ship real departure time in seconds
 * @param planned_arrival_time Ship planned arrival time in seconds
 * @param real_arrival_time Ship real arrival time in seconds
 * @param unload_time Time spent on loading
 * @param start_unload_time Start unloaded time in seconds
 * @param time_in_queue Time of stay ship in queue in seconds
 * @param unloaded Unloaded status
 *
 * @return Return ModellingStat object with modelling result data
 */
class Ship {
public:
    string name;
    string type;
    int weight;
    int arrival_hour_time;
    int arrival_day_time;
    int planned_departure_time;
    int real_departure_time;
    int planned_arrival_time;
    int real_arrival_time;

    int unload_time;
    int start_unload_time;
    int time_in_queue;
    bool unloaded;

    Ship(string ship_name, string ship_type, int ship_weight, int ship_arrival_hour_time, int ship_arrival_day_time,
         int ship_planned_departure_time, int ship_planned_arrival_time);
};