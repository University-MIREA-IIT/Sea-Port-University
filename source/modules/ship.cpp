#include <string>

#include "../../include/ship.h"

using namespace std;

Ship::Ship(
        string ship_name,
        string ship_type,
        int ship_weight,
        int ship_arrival_time,
        int ship_arrival_data,
        int ship_planned_duration
    ):
        name(std::move(ship_name)),
        type(std::move(ship_type)),
        weight(ship_weight),
        arrival_time(ship_arrival_time),
        arrival_data(ship_arrival_data),
        planned_duration(ship_planned_duration)
        {
    real_duration = 0;
}

Ship::Ship(string ship_name, string ship_type, int ship_weight, int ship_arrival_time, int ship_arrival_data,
           int ship_planned_duration) {

}
