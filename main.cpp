#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class StringProcessor {
public:
    StringProcessor(const string& input) : data(input) {}

    string toUpperCase() {
        string result = data;
        transform(result.begin(), result.end(), result.begin(), ::toupper);
        return result;
    }

    string reverse() {
        string result = data;
        std::reverse(result.begin(), result.end());
        return result;
    }

    int wordCount() {
        int count = 0;
        bool inWord = false;
        for (char c : data) {
            if (c == ' ' || c == '\n' || c == '\t') {
                inWord = false;
            } else if (!inWord) {
                inWord = true;
                count++;
            }
        }
        return count;
    }

private:
    string data;
};

string formatOutput(const string& label, const string& value) {
    return label + ": " + value;
}

void printResults(const vector<string>& results) {
    for (const auto& line : results) {
        cout << line << "\n";
    }
}

int main() {
    cout << "Hello World\n";
    cout << "Input: ";
    string data;
    getline(cin, data);
    cout << "Output: " << data << "\n\n";

    StringProcessor processor(data);

    vector<string> results;
    results.push_back(formatOutput("Uppercase", processor.toUpperCase()));
    results.push_back(formatOutput("Reversed", processor.reverse()));
    results.push_back(formatOutput("Word count", to_string(processor.wordCount())));

    printResults(results);

    return 0;
}
