#pragma once

#include <vector>

#include "./ship.h"

int ModellingUnload(int crane_count, vector<Ship> ships);

vector<int> FindLeastNumberOfCranes(int max_cranes, vector<Ship> ships);