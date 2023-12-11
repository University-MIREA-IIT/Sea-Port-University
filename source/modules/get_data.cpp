#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

#include "../../include/get_data.h"
#include "../../include/utils.h"

using namespace std;

vector<Ship> ReadDataFile(const string& file_name) {
    vector<Ship> ships;
    string read_line, ship_name, ship_type;
    int weight, day_time, hour_time, arrival_time, duration_time;

    ifstream data_file(file_name);

    if (!data_file.is_open()) {
        cout<<"Error open file for write data."<<endl;
        return ships;
    }

    while (getline(data_file, read_line)) {
        vector<string> ship_data = SplitStringToVector(read_line, "|");
        if (!ship_data.empty()) {
            ships.emplace_back(
                    ship_data[0],
                    ship_data[1],
                    stoi(ship_data[2]),
                    stoi(ship_data[3]),
                    stoi(ship_data[4]),
                    stoi(ship_data[5]),
                    stoi(ship_data[6])
            );
        }
    }

    return ships;
}