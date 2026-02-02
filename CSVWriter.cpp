#include "CSVWriter.h"
#include <fstream>
#include <iomanip>

void CSVWriter::writeToFile(const std::string& filename, const std::list<csv_line>& data) {
    std::ofstream out(filename);
    for (const auto& data_item : data) {
        out << data_item.name << "," << data_item.freq << "," << std::fixed << std::setprecision(2) << data_item.freq_2 << std::endl;
    }
    out.close();
}
