#ifndef APPLICATION_H
#define APPLICATION_H

class TextProcessor;
class FrequencyAnalyzer;
class CSVWriter;

class Application {
private:
    TextProcessor* textProcessor;
    FrequencyAnalyzer* frequencyAnalyzer;
    CSVWriter* csvWriter;

public:
    Application();
    ~Application();
    void run(int argc, char* argv[]);
};

#endif
