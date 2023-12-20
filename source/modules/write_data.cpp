#include <vector>
#include <string>
#include <iostream>
#include <fstream>
#include <algorithm>

#include "../../include/write_data.h"
#include "../../include/utils.h"

bool WriteStatsDataToFile(const string& file_name, ModellingStats modelling_stats) {
    ofstream stats_file (file_name);
    if (!stats_file.is_open()) {
        cout<<"Error open file for write data."<<endl;
        return false;
    }

    sort(modelling_stats.fluid.ships.begin(), modelling_stats.fluid.ships.end(), CompareByArrivalTime);
    stats_file<<"-------------------- Fluid Ships --------------------"<<endl;
    for (const Ship& ship : modelling_stats.fluid.ships) {
        if (ship.unloaded) {
            stats_file<<ship.name<<" "<<ship.real_arrival_time<<" "<<ship.time_in_queue<<" "<<ship.start_unload_time;
            stats_file<<" "<<ship.unload_time<<endl;
        }
    }
    stats_file<<"------------------------ End ------------------------"<<endl<<endl;

    sort(modelling_stats.containers.ships.begin(), modelling_stats.containers.ships.end(), CompareByArrivalTime);
    stats_file<<"------------------ Containers Ships -----------------"<<endl;
    for (const Ship& ship : modelling_stats.containers.ships) {
        if (ship.unloaded) {
            stats_file<<ship.name<<" "<<ship.real_arrival_time<<" "<<ship.time_in_queue<<" "<<ship.start_unload_time;
            stats_file<<" "<<ship.unload_time<<endl;
        }
    }
    stats_file<<"------------------------ End ------------------------"<<endl<<endl;

    sort(modelling_stats.cargo.ships.begin(), modelling_stats.cargo.ships.end(), CompareByArrivalTime);
    stats_file<<"-------------------- Cargo Ships --------------------"<<endl;
    for (const Ship& ship : modelling_stats.cargo.ships) {
        if (ship.unloaded) {
            stats_file<<ship.name<<" "<<ship.real_arrival_time<<" "<<ship.time_in_queue<<" "<<ship.start_unload_time;
            stats_file<<" "<<ship.unload_time<<endl;
        }
    }
    stats_file<<"------------------------ End ------------------------"<<endl<<endl;

    stats_file.close();

    return true;
}