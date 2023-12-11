#pragma once

#include <string>
#include <vector>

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