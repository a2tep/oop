#ifndef FREQUENCYANALYZER_H
#define FREQUENCYANALYZER_H

#include "csv_line.h"
#include <string>
#include <list>
#include <map>

class FrequencyAnalyzer {
public:
    std::list<csv_line> getSortedFrequencies(const std::map<std::string, int>& wordCount, int totalWords);
};

#endif

