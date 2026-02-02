#ifndef TEXTPROCESSOR_H
#define TEXTPROCESSOR_H

#include <string>
#include <map>
#include <list>

class TextProcessor {
private:
    std::map<std::string, int> wordCount;

public:
    std::list<std::string> splitString(const std::string& str);
    void processText(const std::string& filename);
    std::map<std::string, int>& getWordCount();
    int getTotalWordsCount();
};

#endif

