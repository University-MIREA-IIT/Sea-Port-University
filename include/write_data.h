#include <string>

#include "./stats.h"

/**
 * @brief Ships stats writer
 *
 * @param file_name File name with data
 * @param modelling_stats Object with modelling stats
 *
 * @return If all the write stats is completed successfully, the True value is returned
 */
bool WriteStatsDataToFile(const string& file_name, ModellingStats modelling_stats);