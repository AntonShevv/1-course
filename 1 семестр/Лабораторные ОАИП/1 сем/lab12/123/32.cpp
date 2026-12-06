#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time

void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int sizeA;
	int sizeB;
	int number = 0;
	int mint = 0;


	cout << "Введите размер массива A " << endl;
	cin >> sizeA;
	cout << "Введите размер массива B " << endl;
	cin >> sizeB;

	int* A = new int[sizeA]; // Обьявляем динамический массив A размера sizeA

	cout << "Массив A" << endl;

	for (int i = 0; i < sizeA; i++) // Выполняем цикл for
	{
		*(A + i) = rand() % 20;

		printf("%d ", *(A + i));

	}

	int min = *(A + 0);

	cout << "min" << min << endl;
	int* B = new int[sizeB]; // Обьявляем динамический массив B размера sizeB

	cout << endl;
	cout << "Массив B" << endl;

	for (int i = 0; i < sizeB; i++) // Выполняем цикл for
	{
		*(B + i) = rand() % 20;

		printf("%d ", *(B + i));

	}

	for (int i = 0; i < sizeA; i++)
	{
		if (number != 0)
		{
			for (int k = 0; k < sizeA; k++) {
				if (min != *(B + k))
				{
					mint = min;
				}
			}
		}
	}
	for (int j = 0; j < sizeA; j++)
	{
		if (*(A + j) < min && mint == 0)
		{
			min = *(A + j);
			number++;
		}
		if (j == 0)
		{
			number++;
		}
	}
}
cout << endl;
printf("Минимальное значение массива A которое не входит во второй массив = %d\n", mint);

}