#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

int countDigits(string word) {
    int count = 0;
    for (char c : word) {
        if (isdigit(c))
            count++;
    }
    return count;
}

int main() {
    setlocale(LC_CTYPE, "Russian");
    ifstream inFile("FILE1.txt");
    ofstream outFile("FILE2.txt");
    string line;

    while (getline(inFile, line)) {
        istringstream iss(line);
        string word;
        bool copyLine = false;

        int maxDigits = 0;
        int maxDigitWord = 0;
        int wordIndex = 0;
        while (iss >> word) {
            int digits = countDigits(word);

           
            if (digits > maxDigits) {
                maxDigits = digits;
                maxDigitWord = wordIndex;
            }

            size_t found = line.find(word, line.find(word) + 1);
            if (found != string::npos) {
                copyLine = true;
            }

            wordIndex++;
        }

        if (copyLine) {
            outFile << line << endl;
            cout << "Скопирована строка: " << line << endl;
            cout << "Номер слова с наибольшим количеством цифр: " << maxDigitWord + 1 << endl;
        }
    }

    inFile.close();
    outFile.close();

    return 0;
}
