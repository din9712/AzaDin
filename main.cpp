#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;



vector<string> readLinesFromFile(const string& filename) {
    vector<string> lines;


    return lines;
}



void printLines(const vector<string>& lines) {
    if (lines.empty()) {
        cout << "Нет данных для вывода" << endl;
        return;
    }

    for (size_t i = 0; i < lines.size(); i++) {
        cout << lines[i] << endl;
    }
}

void writeLinesToFile(const vector<string>& lines, const string& filename) {
    if (lines.empty()) {
        cerr << "Ошибка: вектор пуст" << endl;
        return;
    }

    ofstream file(filename);
    if (!file) {
        cerr << "Ошибка открытия файла: " << filename << endl;
        return;
    }

    for (size_t i = 0; i < lines.size(); i++) {
        file << lines[i] << endl;
    }

    file.close();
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
