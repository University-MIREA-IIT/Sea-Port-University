#include <iostream>
#include <vector>
#include <sstream>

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