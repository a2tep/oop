#include "Application.h"
#include "TextProcessor.h"
#include "FrequencyAnalyzer.h"
#include "CSVWriter.h"

Application::Application() {
    textProcessor = new TextProcessor();
    frequencyAnalyzer = new FrequencyAnalyzer();
    csvWriter = new CSVWriter();
}

Application::~Application() {
    delete textProcessor;
    delete frequencyAnalyzer;
    delete csvWriter;
}

void Application::run(int argc, char* argv[]) {
    if (argc > 2) {
        textProcessor->processText(argv[1]);
        std::map<std::string, int> wordCount = textProcessor->getWordCount();
        int totalWords = textProcessor->getTotalWordsCount();

        std::list<csv_line> sorted_data = frequencyAnalyzer->getSortedFrequencies(wordCount, totalWords);
        csvWriter->writeToFile(argv[2], sorted_data);
    }
}
