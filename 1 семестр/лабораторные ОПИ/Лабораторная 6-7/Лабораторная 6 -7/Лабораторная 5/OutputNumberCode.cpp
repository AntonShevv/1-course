#include "Header.h"

int OutputNumberCode()
{
	using namespace std;

	int size;

	cout << "Введите для скольких цифр определить код символа " << endl;
	cin >> size;

	unsigned char* numbers = new unsigned char[size];

	cout << "Введите цифры " << endl;

	for (int k = 0; k < size; k++) {

		cin >> numbers[k];

	}
	for (int k = 0; k < size; k++) {
		if (numbers[k] >= '0' && numbers[k] <= '9')
		{

			printf("Код символа равен %X\n", numbers[k]);

		}
		else
		{

			cout << "Ошибка! " << endl;

		}
	}
	return 0;
}