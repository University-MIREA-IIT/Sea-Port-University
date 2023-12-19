#include <vector>
#include <algorithm>
#include <iostream>

#include "../../include/modelling.h"
#include "../../include/utils.h"

ModellingStat ModellingUnload(int crane_count, vector<Ship> ships) {
    sort(ships.begin(), ships.end(), CompareByArrivalTime);

    ModellingStat data {0, 0, 0, 0, 0, ships};
    vector<int> status_cranes(crane_count, 0);
    int day_unloaded_ships = 0;

    for (int real_time = 0; real_time<24*31; real_time++) {
        for (Ship& ship : data.ships) {
            for (int i_crane = 0; i_crane < crane_count; i_crane++) {
                if (!ship.unloaded) {
                    if ((real_time >= status_cranes[i_crane]) && (real_time >= ship.real_arrival_time)) {
                        ship.start_unload_time = real_time;
                        status_cranes[i_crane] = ship.unload_time+real_time;
                        ship.unloaded = true;
                        break;
                    }
                }
            }
        }

        for (Ship& ship : data.ships) {
            if ((ship.real_arrival_time <= real_time) && !ship.unloaded) {
                ship.time_in_queue++;
                data.fines += 2000;
                day_unloaded_ships += 1;
            }
        }

        if (real_time%24 == 0) {
            data.len_queue += day_unloaded_ships/crane_count;
            data.count_queues++;
            day_unloaded_ships = 0;
        }
    }

    data.unloaded_ships = count_if(data.ships.begin(), data.ships.end(), [](const Ship& ship) {
        return ship.unloaded;
    });
    data.cranes_count = crane_count;

    return data;
}

ModellingStat FindLeastNumberOfCranes(int max_cranes, vector<Ship>& ships) {
    vector<ModellingStat> results;

    results.reserve(max_cranes);
    for (int i = 0; i < max_cranes; i++) {
        results.push_back(ModellingUnload(i+1, ships));
    }

    return *min_element(results.begin(), results.end(), CompareByFines);
}