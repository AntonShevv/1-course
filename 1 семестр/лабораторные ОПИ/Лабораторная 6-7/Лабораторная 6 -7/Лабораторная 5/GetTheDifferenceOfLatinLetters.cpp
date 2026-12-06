#include "Header.h"

int GetTheDifferenceOfLatinLetters()
{
	using namespace std;

	int size;

	cout << "Введите для скольких букв определить разницу " << endl;
	cin >> size;

	unsigned char* uppercase_latin_letters = new unsigned char[size];

	cout << "Введите латинские буквы в прописном написании " << endl;

	for (int k = 0; k < size; k++) {

		cin >> uppercase_latin_letters[k];

	}

	unsigned char* lowercase_latin_letters = new unsigned char[size];

	cout << "Введите  латинские буквы в строчном написании " << endl;

	for (int k = 0; k < size; k++) {

		cin >> lowercase_latin_letters[k];

	}
	for (int k = 0; k < size; k++) {
		if (uppercase_latin_letters[k] >= 'A' && uppercase_latin_letters[k] <= 'Z' && lowercase_latin_letters[k] >= 'a' && lowercase_latin_letters[k] <= 'z')
		{

			cout << "Разница значений равна" << uppercase_latin_letters[k] - lowercase_latin_letters[k] << endl;

		}
		else
		{

			cout << "Ошибка! " << endl;

		}
	}
	return 0;
}