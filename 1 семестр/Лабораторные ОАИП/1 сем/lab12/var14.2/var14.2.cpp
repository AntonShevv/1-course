#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int sizeK;
	int t;


	cout << "Введите размер массива K " << endl;
	cin >> sizeK;
	cout << "Введите число t" << endl;
	cin >> t;

	
	int* K = new int[sizeK]; // Обьявляем динамический массив K размера sizeK


	cout << "Массив k" << endl;

	for (int i = 0; i < sizeK; i++) // Выводим массив K
	{
		*(K + i) = rand() % 20;

		printf("%d ", *(K + i));

	}

	cout << endl;

	int* Ks = new int[sizeK]; // Обьявляем динамический массив Ks размера sizeK
	int sizeKs = 0;
	int sizeKK = sizeK - 1;

	for (int i = 0; i < sizeK; i++)
	{
		if (*(K + i) <= t)
		{
			*(Ks + sizeKs) = *(K + i);
			sizeKs++;
		}
		else
		{
			*(Ks + sizeKK) = *(K + i);
			sizeKK--;
		}
	}

	cout << "Преобразованный новый массив" << endl;

	for (int i = 0; i < sizeK; i++) // Выводим преобразованный новый массив Ks
	{
		printf("%d ", *(Ks + i));
	}
}
