#ifndef CSVWRITER_H
#define CSVWRITER_H

#include "csv_line.h"
#include <string>
#include <list>

class CSVWriter {
public:
    void writeToFile(const std::string& filename, const std::list<csv_line>& data);
};

#endif
