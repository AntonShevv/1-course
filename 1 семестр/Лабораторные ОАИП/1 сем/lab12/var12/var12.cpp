#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time

void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int count = 0;
	int size = 0;
	int k;

	cout << "Введите размер массива A " << endl;
	cin >> size;
	cout << "Введите число k" << endl;
	cin >> k;

	int* A = new int[size]; // Обьявляем динамический массив A размера size

	cout << "Массив A" << endl;
	for (int i = 0; i < size; i++) // Выводим массив A
	{
		*(A + i) = rand() % 10; // Используем случайные числа от 0 до 10

		printf("%d ", *(A + i));

	}

	cout << endl;
	cout << "Номера чисел массива которые равны k" << endl;

	for (int i = 0; i < size; i++) // Выводим номера чисел которые равны k
	{
		if (*(A + i) == k)
		{
			printf("%d ", i);
		}
	}

	cout << endl;
	cout << "Номера чисел массива которые больше k" << endl;

	for (int i = 0; i < size; i++) // Выводим номера чисел которые больше k 
	{
		if (*(A + i) > k)
		{
			printf("%d ", i);
		}
	}

	cout << endl;
	cout << "Номера чисел массива которые меньше k" << endl;

	for (int i = 0; i < size; i++) // Выводим номера чисел которые меньше k
	{
		if (*(A + i) < k)
		{
			printf("%d ", i);
		}
	}
}
