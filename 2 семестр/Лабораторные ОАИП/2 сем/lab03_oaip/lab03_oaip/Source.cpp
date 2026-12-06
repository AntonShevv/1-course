#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void writeToFile(const string& data) {
    ofstream outFile("input.txt");
    outFile << data;
    outFile.close();
}

void findWordsWithLetterX() {
    ifstream inFile("input.txt");
    string word;

    cout << "Слова с буквой 'x':" << endl;
    while (inFile >> word) {
        if (word.find('x') != string::npos) {
            cout << word << endl;
        }
    }

    inFile.close();
}

int main() {
    setlocale(LC_CTYPE, "Russian");
    string inputString;

    cout << "Введите строку символов, разделенных пробелами:" << endl;
    getline(cin, inputString);

    writeToFile(inputString); 

    findWordsWithLetterX(); 

    return 0;
}
