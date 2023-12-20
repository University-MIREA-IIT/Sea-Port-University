#include <algorithm>
#include <iostream>
#include <vector>
#include <ctime>

#include "../include/globals.h"
#include "../include/generator.h"
#include "../include/ship.h"
#include "../include/get_data.h"
#include "../include/modelling.h"
#include "../include/write_data.h"

using namespace std;

int main() {
    srand(time(NULL));

    string generation_file_name = "./data/generation.txt", stats_file_name = "./data/stats.txt";
    int cranes_max_count;

    vector<Ship> containers_ships;
    vector<Ship> fluid_ships;
    vector<Ship> cargo_ships;

    ModellingStats modelling_stats {};

    cout<<"Ship count?: ";
    cin>>ships_count;

    cout<<"Start generation process..."<<endl;
    if (ShipDataGenerator(ships_count, generation_file_name)) {
        cout<<"Generation complete success."<<endl;
    } else {
        cout<<"Generation complete with errors! Exit."<<endl;
        return 0;
    }

    vector<Ship> ships = ReadDataFile(generation_file_name);

    if (!ships.empty()) {
        cout<<"The ship data was successfully read from the file."<<endl;
    } else {
        cout<<"Error get generated data from file! Data file is empty. Exit."<<endl;
        return 0;
    }

    for (Ship &ship : ships) {
        if (ship.type == "containers") containers_ships.push_back(ship);
        if (ship.type == "fluid") fluid_ships.push_back(ship);
        if (ship.type == "cargo") cargo_ships.push_back(ship);
    }

    cout<<"Enter count of max cranes count: ";
    cin>>cranes_max_count;

    modelling_stats.containers = FindLeastNumberOfCranes(cranes_max_count, containers_ships);
    modelling_stats.fluid = FindLeastNumberOfCranes(cranes_max_count, fluid_ships);
    modelling_stats.cargo = FindLeastNumberOfCranes(cranes_max_count, cargo_ships);

    all_fines_amount += (modelling_stats.containers.fines + modelling_stats.fluid.fines + modelling_stats.cargo.fines);

    CalculatingAndShowStatistics(ships, modelling_stats);

    cout<<"Start write stats process..."<<endl;
    if (WriteStatsDataToFile(stats_file_name, modelling_stats)) {
        cout<<"Write stats complete success."<<endl;
    } else {
        cout<<"Write stats complete with errors! Exit."<<endl;
        return 0;
    }

    return 0;
}