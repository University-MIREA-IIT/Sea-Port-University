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
    int n;
    vector<int> modelling_result(2, 0);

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

    vector<Ship> containers_ships;
    vector<Ship> fluid_ships;
    vector<Ship> cargo_ships;

    for (Ship &ship : ships) {
        if (ship.type == "containers") containers_ships.push_back(ship);
        if (ship.type == "fluid") fluid_ships.push_back(ship);
        if (ship.type == "cargo") cargo_ships.push_back(ship);
    }

    cout<<"Enter count of max cranes count: ";
    cin>>n;

    modelling_result = FindLeastNumberOfCranes(n, containers_ships);
    cout<<"Containers min fines: "<<modelling_result[1]<<" | Cranes count: "<<modelling_result[0]<<endl;

    modelling_result = FindLeastNumberOfCranes(n, fluid_ships);
    cout<<"Fluid min fines: "<<modelling_result[1]<<" | Cranes count: "<<modelling_result[0]<<endl;

    modelling_result = FindLeastNumberOfCranes(n, cargo_ships);
    cout<<"Cargo min fines: "<<modelling_result[1]<<" | Cranes count: "<<modelling_result[0]<<endl;

    return 0;
}