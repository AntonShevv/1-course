#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time

void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int size;

	cout << "Введите размер массивов  A и B " << endl;
	cin >> size;
	
	int* A = new int[size]; // Обьявляем динамический массив A размера size

	cout << "Массив A равен " << endl;

	for (int i = 0; i < size; i++) // Выводим массив A
	{
		*(A + i) = rand() % 10; // Используем случайные числа от 0 до 10

		printf("%d ", *(A + i));

	}

	int* B = new int[size]; // Обьявляем динамический массив B размера size

	cout << endl;
	cout << "Массив B равен " << endl;

	for (int i = 0; i < size; i++) // Выводим массив B
	{
		*(B + i) = rand() % 10; // Используем случайные числа от 0 до 10

		printf("%d ", *(B + i));

	}

	int* C = new int[size]; // Обьявляем динамический массив C размера size

	cout << endl;
	cout << "Новый массив C равен " << endl;

	for (int i = 0; i < size; i++) // Находим и выводим массив C
	{
		*(C + i) = *(A + i) + *(B + i);

		printf("%d ", *(C + i));

	}
}
