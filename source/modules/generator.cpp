#include <string>
#include <fstream>
#include <iostream>

#include "../../include/generator.h"

using namespace std;

int GenerationInRange(int min, int max) {
    return min + rand() % (max - min + 1);
}

string ShipNameGenerator(int length) {
    char letters[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string ship_name = "";

    for (int i = 0; i < length; i++) {
        ship_name += letters[GenerationInRange(1, sizeof(letters))];
    }

    return ship_name;
}

bool ShipDataGenerator(int count) {
    int day_time, hour_time, type_choice, weight, port_time, arrival_time, duration_time;
    string ship_name, ship_type;

    ofstream data_file ("./data/generation.txt");
    if (!data_file.is_open()) {
        cout<<"Error open file for write data."<<endl;
        return false;
    }

    for (int i = 0; i < count; i++) {
        day_time = GenerationInRange(1, 31);
        hour_time = GenerationInRange(1, 24);

        ship_name = ShipNameGenerator(GenerationInRange(6, 12));
        weight = GenerationInRange(50000, 150000);

        type_choice = GenerationInRange(1, 3);
        switch (type_choice) {
            case 1:
                ship_type = "containers";
                break;
            case 2:
                ship_type = "fluid";
                break;
            case 3:
                ship_type = "cargo_ship";
                break;
            default:
                ship_type = "none";
        }

        port_time = GenerationInRange(1, 24);
        arrival_time = GenerationInRange(1, 8760);
        duration_time = arrival_time + port_time;

        data_file<<ship_name<<"|"<<ship_type<<"|"<<weight<<"|";
        data_file<<day_time<<"|"<<hour_time<<"|"<<arrival_time<<"|"<<duration_time<<endl;
    }

    data_file.close();

    return true;
}