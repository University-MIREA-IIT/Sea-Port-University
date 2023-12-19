#include <vector>
#include <iostream>
#include <cmath>

#include "../../include/globals.h"
#include "../../include/stats.h"

void CalculatingAndShowStatistics(vector<Ship>& ships, ModellingStats& modelling_stats) {
    int all_durations = 0;
    float all_queue_len = 0, all_queue_time = 0;

    for (Ship& ship : ships) {
        all_durations += abs(ship.real_departure_time - ship.planned_departure_time);
    }
    average_duration = all_durations/ships_count;

    for (Ship& ship_data : modelling_stats.containers.ships) {
        all_queue_time += float(ship_data.time_in_queue);
    }
    for (Ship& ship_data : modelling_stats.cargo.ships) {
        all_queue_time += float(ship_data.time_in_queue);
    }
    for (Ship& ship_data : modelling_stats.fluid.ships) {
        all_queue_time += float(ship_data.time_in_queue);
    }

    average_queue_time = all_queue_time/ships_count;

    ships_unload_count = modelling_stats.cargo.unloaded_ships + modelling_stats.containers.unloaded_ships + modelling_stats.fluid.unloaded_ships;

    all_queue_len = modelling_stats.cargo.len_queue + modelling_stats.fluid.len_queue + modelling_stats.containers.len_queue;
    average_queue_len = all_queue_len/(modelling_stats.cargo.count_queues + modelling_stats.fluid.count_queues + modelling_stats.containers.count_queues);

    cout<<"--------------------- RESULT -------------------------"<<endl;
    cout<<"Min cranes for containers ships: "<<modelling_stats.containers.cranes_count<<" | Fines amount: "<<modelling_stats.containers.fines<<endl;
    cout<<"Min cranes for fluid ships: "<<modelling_stats.fluid.cranes_count<<" | Fines amount: "<<modelling_stats.fluid.fines<<endl;
    cout<<"Min cranes for cargo ships: "<<modelling_stats.cargo.cranes_count<<" | Fines amount: "<<modelling_stats.cargo.fines<<endl;
    cout<<"------------------- STATISTICS -----------------------"<<endl;
    cout<<"All fines amount: "<<all_fines_amount<<endl;
    cout<<"All unloaded ships: "<<ships_unload_count<<endl;
    cout<<"Average queue len: "<<round(average_queue_len)<<endl;
    cout<<"Average waiting time in queue: "<<round(average_queue_time)<<endl;
    cout<<"Average duration time: "<<average_duration<<endl;
    cout<<"Maximum duration time: "<<max_duration<<endl;
    cout<<"------------------------------------------------------"<<endl;
}