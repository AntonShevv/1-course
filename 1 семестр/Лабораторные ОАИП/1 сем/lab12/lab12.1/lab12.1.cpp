#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int n;
	int start = -5;
	int end = 5;
	int num = 0;

	cout << "Введите размер массива A " << endl;
	cin >> n;


	int* A = new int[n]; // Обьявляем динамический массив A размера n

	for (int i = 0; i < n; i++) // Выводим массив A
	{
		*(A + i) = rand() % (end - start) + start; // Используем случайные числа от -5 до 5
		// Проверяем что элементы массива A не равны нулю
		if (*(A + i) == 0)
		{
			i--;
			continue;
		}

		printf("%d ", *(A + i));

	}

	cout << endl;
	cout << "Преобразованный массив" << endl;

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n - 1; j++)
		{
			if (*(A + j) < *(A + j + 1))
			{
				num = *(A + j);
				*(A + j) = *(A + j + 1);
				*(A + j + 1) = num;
			}
		}
	}
	for (int i = 0; i < n; i++) // Выводим преобразованный массив A
	{
		printf("%d ", *(A + i));
	}
	cout << endl;
}