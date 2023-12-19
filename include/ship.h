#pragma once

#include <string>

using namespace std;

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