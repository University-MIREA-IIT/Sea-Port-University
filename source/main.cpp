#include <algorithm>
#include <iostream>
#include <vector>
#include <ctime>

#include "../include/globals.h"
#include "../include/generator.h"
#include "../include/ship.h"
#include "../include/get_data.h"
#include "../include/modelling.h"

using namespace std;

int main() {
    srand(time(NULL));

    string file_name = "./data/generation.txt";
    int cranes_max_count;

    vector<Ship> containers_ships;
    vector<Ship> fluid_ships;
    vector<Ship> cargo_ships;

    ModellingStat containers_modelling_result {};
    ModellingStat fluid_modelling_result {};
    ModellingStat cargo_modelling_result {};

    cout<<"Ship count?: ";
    cin>>ships_count;

    cout<<"Start generation process..."<<endl;
    if (ShipDataGenerator(ships_count, file_name)) {
        cout<<"Generation complete success."<<endl;
    } else {
        cout<<"Generation complete with errors! Exit."<<endl;
        return 0;
    }

    vector<Ship> ships = ReadDataFile(file_name);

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

    containers_modelling_result = FindLeastNumberOfCranes(cranes_max_count, containers_ships);
    fluid_modelling_result = FindLeastNumberOfCranes(cranes_max_count, fluid_ships);
    cargo_modelling_result = FindLeastNumberOfCranes(cranes_max_count, cargo_ships);

    all_fines_amount += (containers_modelling_result.fines + fluid_modelling_result.fines + cargo_modelling_result.fines);

    // CalculatingAndShowStatistics(ships);

    return 0;
}