#include <algorithm>
#include <iostream>
#include <vector>
#include <ctime>

#include "../include/globals.h"
#include "../include/generator.h"

using namespace std;

int main() {
    srand(time(NULL));

    cout<<"Ship count?: ";
    cin>>ships_count;

    cout<<"Start generation process..."<<endl;
    if (ShipDataGenerator(ships_count)) {
        cout<<"Generation complete success!"<<endl;
    } else {
        cout<<"Generation complete with errors :("<<endl;
    }

    return 0;
}