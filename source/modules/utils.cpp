#include <vector>

#include "../../include/ship.h"
#include "../../include/stats.h"

using namespace std;

vector<string> SplitStringToVector(const string& line, const string& delim) {
    vector<std::string> result;

    auto start = 0U;
    auto end = line.find(delim);
    while (end != std::string::npos)
    {
        result.push_back(line.substr(start, end - start));
        start = end + delim.length();
        end = line.find(delim, start);
    }

    result.push_back(line.substr(start, end));

    return result;
}

bool CompareByArrivalTime(const Ship& a, const Ship& b) {
    return a.real_arrival_time < b.real_arrival_time;
}

bool CompareByFines(const ModellingStat& a, const ModellingStat& b) {
    return a.fines < b.fines;
}