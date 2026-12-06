#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time

void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int size = 0;

	cout << "Введите размер массивов A и B " << endl;
	cin >> size;

	int* A = new int[size]; // Обьявляем динамический массив A размера size
	int count = 0;

	cout << "Массив A" << endl;

	for (int i = 0; i < size; i++) // Выводим массив A
	{
		*(A + i) = rand() % 20; // Используем случайные числа от 0 до 20

		printf("%d ", *(A + i));

	}

	int* B = new int[size]; // Обьявляем динамический массив B размера size

	cout << endl;
	cout << "Массив B" << endl;

	for (int i = 0; i < size; i++) // Выводим массив A
	{
		*(B + i) = rand() % 20; // Используем случайные числа от 0 до 20

		printf("%d ", *(B + i));

	}

	cout << endl;
	cout << "A[k]=B[k]" << endl;

	for (int k = 0; k < size; k++) // Считаем сколько равно k для *(A + k) == *(B + k)
	{
		if (*(A + k) == *(B + k)) 
		{
			count++;
			printf("%d ", k);
		}
	}

	cout << endl;
	cout << "A[k] > B[k] " << endl;

	for (int k = 0; k < size; k++) // Считаем сколько равно k для *(A + k) > *(B + k)
	{
		if (*(A + k) > *(B + k))
		{
			count++;
			printf("%d ", k);
		}
	}

	cout << endl;
	cout << "A[k] < B[k] " << endl;

	for (int k = 0; k < size; k++) // Считаем сколько равно k для *(A + k) < *(B + k)
	{
		if (*(A + k) < *(B + k))
		{
			count++;
			printf("%d ", k);
		}
	}

	cout << endl;
	printf("Количевство чисел k равно %d\n", count);

}

