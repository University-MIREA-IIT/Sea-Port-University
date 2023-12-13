#pragma once

#include <vector>

#include "./ship.h"
#include "./stats.h"

vector<int> ModellingUnload(int crane_count, vector<Ship> ships);

ModellingStat FindLeastNumberOfCranes(int max_cranes, vector<Ship> & ships);