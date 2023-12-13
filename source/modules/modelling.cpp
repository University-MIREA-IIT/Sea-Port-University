#include <vector>
#include <algorithm>
#include <bits/stdc++.h>

#include "../../include/modelling.h"
#include "../../include/utils.h"

using namespace std;

int ModellingUnload(int crane_count, vector<Ship> ships) {
    int fines_amount = 0;
    vector<int> status_cranes(crane_count, 0);

    sort(ships.begin(), ships.end(), CompareByArrivalTime);

    for (int real_time = 0; real_time<24*31; real_time++) {
        for (int i_ship = 0; i_ship < ships.size(); i_ship++) {
            for (int i_crane = 0; i_crane < crane_count; i_crane++) {
                if (!ships[i_ship].unloaded) {
                    if ((real_time >= status_cranes[i_crane]) && (real_time >= ships[i_ship].real_arrival_time)) {
                        status_cranes[i_crane] = ships[i_ship].unload_time+real_time;
                        ships[i_ship].unloaded = true;
                        break;
                    }
                }
            }
        }

        for (int i = 0; i < ships.size(); i++) {
            if ((ships[i].real_arrival_time <= real_time) && !ships[i].unloaded) {
                fines_amount += 2000;
            }
        }
    }

    return fines_amount;
}

vector<int> FindLeastNumberOfCranes(int max_cranes, vector<Ship> ships) {
    vector<int> cranes_modelling(max_cranes, 0);
    vector<int> result(2, 0);

    for (int i = 0; i < max_cranes; i++) {
        cranes_modelling[i] = ModellingUnload(i+1, ships);
    }

    result[0] = find(cranes_modelling.begin(), cranes_modelling.end(),
                     *min_element(cranes_modelling.begin(), cranes_modelling.end())) - cranes_modelling.begin();
    result[1] = cranes_modelling[result[0]];
    result[0] += 1;

    return result;
}