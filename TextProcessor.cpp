    #include "TextProcessor.h"
#include <fstream>
#include <cctype>

std::list<std::string> TextProcessor::splitString(const std::string& str) {
    std::list<std::string> words;
    std::string current_word;

    for (char c : str) {
        if (!isalnum(static_cast<unsigned char>(c))) {
            if (!current_word.empty()) {
                words.push_back(current_word);
                current_word.clear();
            }
        }
        else {
            current_word += c;
        }
    }

    if (!current_word.empty()) {
        words.push_back(current_word);
    }

    return words;
}

void TextProcessor::processText(const std::string& filename) {
    std::ifstream in(filename);
    std::string text;
    wordCount.clear();

    while (getline(in, text)) {
        std::list<std::string> wordsInLine = splitString(text);
        for (const auto& word : wordsInLine) {
            wordCount[word]++;
        }
    }
    in.close();
}

std::map<std::string, int>& TextProcessor::getWordCount() {
    return wordCount;
}

int TextProcessor::getTotalWordsCount() {
    int total = 0;
    for (const auto& pair : wordCount) {
        total += pair.second;
    }
    return total;
}


