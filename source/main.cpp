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

    string file_name = "data.txt";

    cout<<"Ship count?: ";
    cin>>ships_count;

    cout<<"Start generation process..."<<endl;
    if (ShipDataGenerator(ships_count, file_name)) {
        cout<<"Generation complete success!"<<endl;
    } else {
        cout<<"Generation complete with errors :("<<endl;
    }

    vector<Ship> ships = ReadDataFile(file_name)

    return 0;
}