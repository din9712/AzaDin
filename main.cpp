#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;



vector<string> readLinesFromFile(const string& filename) {
    vector<string> lines;


    ifstream File(filename);


    if (!File.is_open()) {
        cout << "Îøèáêà: íå óäàëîñü îòêðûòü ôàéë" << endl;
        return lines;
    }

    string line;
    while (getline(File, line)) {
        lines.push_back(line);
    }

    File.close();

    cout << "Name: " << filename << endl;
    cout << "Size: " << lines.size() << endl;
    cout << "Vector:" << endl;

    if (lines.empty()) {
        cout << "empty" << endl;
    } else {
        for (size_t i = 0; i < lines.size(); ++i) {
            cout << "  [" << i << "] \"" << lines[i] << "\"" << endl;
        }
    }


    return lines;
}


void printLines(const vector<string>& lines) {

}


void writeLinesToFile(const vector<string>& lines, const string& filename) {

}

int main() {

    setlocale(LC_ALL, "Russian");

    string inputFile = "input.txt";
    string outputFile = "output.txt";


    vector<string> lines = readLinesFromFile(inputFile);


    printLines(lines);

    writeLinesToFile(lines, outputFile);

    return 0;
}
