#include <algorithm>
#include <iostream>
#include <vector>
#include <ctime>

#include "../include/globals.h"
#include "../include/generator.h"
#include "../include/ship.h"
#include "../include/get_data.h"

using namespace std;

int main() {
    srand(time(NULL));

    string file_name = "./data/generation.txt";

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

    for (Ship ship : ships) {
        cout<<ship.name<<" "<<ship.type<<endl;
    }

    return 0;
}