#pragma once

#include <string>
#include <vector>

#include "./stats.h"

using namespace std;

/**
 * @brief Split string to vector
 *
 * @param line Count of ships
 * @param deliminator File name with data
 *
 * @return If all the generation is completed successfully, the True value is returned
 */
vector<string> SplitStringToVector(const string& line, const string& deliminator);

/**
 * @brief Compare two ships by arrival time
 *
 * @param a First ship
 * @param b Second ship
 *
 * @return If arrival time ship a less than ship b arrival time, the True value is returned
 */
bool CompareByArrivalTime(const Ship& a, const Ship& b);

/**
 * @brief Compare two modelling stats by fines
 *
 * @param a First modelling stats
 * @param b Second modelling stats
 *
 * @return If arrival fines modelling stats a less than fines b modelling stats, the True value is returned
 */
bool CompareByFines(const ModellingStat& a, const ModellingStat& b);