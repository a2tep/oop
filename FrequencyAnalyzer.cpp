#include "FrequencyAnalyzer.h"

std::list<csv_line> FrequencyAnalyzer::getSortedFrequencies(const std::map<std::string, int>& wordCount, int totalWords) {
    std::list<csv_line> sorted_list;

    for (const auto& pair : wordCount) {
        csv_line line;
        line.name = pair.first;
        line.freq = pair.second;
        line.freq_2 = (static_cast<float>(pair.second) / totalWords) * 100.0f;
        sorted_list.push_back(line);
    }

    sorted_list.sort([](const csv_line& a, const csv_line& b) {
        return a.freq > b.freq;
    });

    return sorted_list;
}
