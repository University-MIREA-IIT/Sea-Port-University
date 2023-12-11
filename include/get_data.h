#pragma once

#include <string>
#include <vector>

#include "./ship.h"

/**
 * @brief Read ships generation data from file
 *
 * @param file_name File name with data
 *
 * @return Return vector with ships objects
 */
 vector<Ship> ReadDataFile(const string& file_name);