#pragma once

#include <string>

using namespace std;

class Ship {
public:
    string name;
    string type;
    int weight;
    int planned_duration;
    int real_duration;
    int arrival_time;
    int arrival_data;
    int real_arrival_time;

    Ship(
         string ship_name,
         string ship_type,
         int ship_weight,
         int ship_arrival_time,
         int ship_arrival_data,
         int ship_planned_duration
    );
};