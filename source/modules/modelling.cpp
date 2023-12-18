#include <vector>
#include <algorithm>

#include "../../include/modelling.h"
#include "../../include/utils.h"

ModellingStat ModellingUnload(int crane_count, vector<Ship> ships) {
    sort(ships.begin(), ships.end(), CompareByArrivalTime);

    ModellingStat data {0, 0, 0, 0, 0, ships};
    vector<int> status_cranes(crane_count, 0);

    for (int real_time = 0; real_time<24*31; real_time++) {
        for (Ship ship : data.ships) {
            for (int i_crane = 0; i_crane < crane_count; i_crane++) {
                if (!ship.unloaded) {
                    if ((real_time >= status_cranes[i_crane]) && (real_time >= ship.real_arrival_time)) {
                        status_cranes[i_crane] = ship.unload_time+real_time;
                        ship.unloaded = true;
                        data.unloaded_ships++;
                        break;
                    }
                }
            }
        }

        for (Ship & ship : data.ships) {
            if ((ship.real_arrival_time <= real_time) && !ship.unloaded) {
                ship.time_in_queue++;
                data.fines += 2000;
            }
        }

        if (real_time%24 == 0) {
            data.len_queue = count_if(ships.begin(), ships.end(), [](const Ship& ship) {
                return !ship.unloaded;
            });
            data.count_queues++;
        }
    }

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