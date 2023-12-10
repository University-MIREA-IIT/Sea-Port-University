#pragma once

#include <string>

using namespace std;

/**
 * @brief Ships data generator
 * 
 * @param count Count of ships
 * @param file_name File name with data
 * 
 * @return If all the generation is completed successfully, the True value is returned
 */
bool ShipDataGenerator(int count, const string& file_name);

/**
 * @brief Generation ship name
 * 
 * @param length Length of the ship name generation
 * 
 * @return Return ship name
*/
string ShipNameGenerator(int length);

/**
 * @brief Generation random integer number in range
 * 
 * @param min Min value
 * @param max Max value
 * 
 * @return Return ship name
*/
int GenerationInRange(int min, int max);