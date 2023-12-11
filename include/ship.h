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
    int planned_duration;
    int real_duration;
    int planned_arrival_time;
    int real_arrival_time;

    Ship(string ship_name, string ship_type, int ship_weight, int ship_arrival_hour_time, int ship_arrival_day_time,
         int ship_planned_duration, int ship_planned_arrival_time);
};