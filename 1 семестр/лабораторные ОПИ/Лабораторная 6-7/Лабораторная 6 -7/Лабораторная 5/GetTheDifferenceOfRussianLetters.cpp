#include "Header.h"

int GetTheDifferenceOfRussianLetters()
{
	using namespace std;

	int size;

	cout << "Введите для скольких букв определить разницу " << endl;
	cin >> size;

	unsigned char* uppercase_russian_letters = new unsigned char[size];

	cout << "Введите русские буквы в прописном написании" << endl;

	for (int k = 0; k < size; k++) {

		cin >> uppercase_russian_letters[k];

	}

	cout << "Введите  русские буквы в строчном написании" << endl;

	unsigned char* lowercase_russian_letters = new unsigned char[size];

	for (int k = 0; k < size; k++) {

		cin >> lowercase_russian_letters[k];

	}
	for (int k = 0; k < size; k++) {
		if (uppercase_russian_letters[k] >= 0xC0 && uppercase_russian_letters[k] <= 0xDF && lowercase_russian_letters[k] >= 0xE0 && lowercase_russian_letters[k] <= 0xFF)
		{

			cout << "Разница значений равна" << uppercase_russian_letters[k] - lowercase_russian_letters[k] << endl;

		}
		else
		{

			cout << "Ошибка!" << endl;

		}
	}
	return 0;
}