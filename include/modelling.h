#pragma once

#include <vector>

#include "./ship.h"
#include "./stats.h"


/**
 * @brief Modelling ships unload and find fines amount
 *
 * @param crane_count Cranes count for modelling
 * @param ships Vector with ship objects
 *
 * @return Return ModellingStat object with modelling result data
 */
ModellingStat ModellingUnload(int crane_count, vector<Ship> ships);

/**
 * @brief Find least amount of fines and cranes count
 *
 * @param max_cranes Max cranes count for modelling
 * @param ships Vector with ship objects
 *
 * @return Return ModellingStat object with modelling result data
 */
ModellingStat FindLeastNumberOfCranes(int max_cranes, vector<Ship>& ships);