#include <vector>
#include <algorithm>

#include "../../include/modelling.h"
#include "../../include/utils.h"

using namespace std;

vector<int> ModellingUnload(int crane_count, vector<Ship> ships) {
    vector<int> result = {0, 0};
    vector<int> status_cranes(crane_count, 0);

    sort(ships.begin(), ships.end(), CompareByArrivalTime);

    for (int real_time = 0; real_time<24*31; real_time++) {
        for (Ship ship : ships) {
            for (int i_crane = 0; i_crane < crane_count; i_crane++) {
                if (!ship.unloaded) {
                    if ((real_time >= status_cranes[i_crane]) && (real_time >= ship.real_arrival_time)) {
                        status_cranes[i_crane] = ship.unload_time+real_time;
                        ship.unloaded = true;
                        result[1]++;
                        break;
                    }
                }
            }
        }

        for (Ship & ship : ships) {
            if ((ship.real_arrival_time <= real_time) && !ship.unloaded) {
                result[0] += 2000;
            }
        }
    }

    return result;
}

ModellingStat FindLeastNumberOfCranes(int max_cranes, vector<Ship> & ships) {
    vector<int> cranes_modelling(max_cranes, 0);
    vector<int> unloaded_ships_modelling(max_cranes, 0);
    vector<int> modelling_result = {0, 0};
    ModellingStat result {};

    for (int i = 0; i < max_cranes; i++) {
        modelling_result = ModellingUnload(i+1, ships);
        cranes_modelling[i] = modelling_result[0];
        unloaded_ships_modelling[i] = modelling_result[1];
    }

    result.cranes_count = find(cranes_modelling.begin(), cranes_modelling.end(),
                     *min_element(cranes_modelling.begin(), cranes_modelling.end())) - cranes_modelling.begin();
    result.fines = cranes_modelling[result.cranes_count];
    result.unloaded_ships = unloaded_ships_modelling[result.cranes_count];
    result.cranes_count += 1;

    return result;
}