#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int sizex;
	int sizey;
	int count = 0;


	cout << "Введите размер массива x " << endl;
	cin >> sizex;

	int* x = new int[sizex]; // Обьявляем динамический массив x размера sizex


	for (int i = 0; i < sizex; i++) // Выводим массив x
	{
		*(x + i) = rand() % 5; // Используем случайные числа от 0 до 5

		printf("%d ", *(x + i));

	}

	cout << endl;
	cout << "Введите размер массива y " << endl;
	cin >> sizey;

	int* y = new int[sizey]; // Обьявляем динамический массив y размера sizey

	for (int i = 0; i < sizey; i++) // Выводим массив y
	{
		*(y + i) = rand() % 5; // Используем случайные числа от 0 до 5

		printf("%d ", *(y + i));

	}

	cout << endl;
	cout << "Пары " << endl;

	bool* z = new bool[sizey]; // Обьявляем динамический массив z размера sizex
	for (int i = 0; i < sizey; i++) // Заполняем каждую ячейку массива z элементом false
	{
		*(z + i) = false;
	}

	for (int i = 0; i < sizex; i++) // Выполняем цикл for
	{
		for (int j = 0; j < sizey; j++) // Выполняем цикл for
		{
			if (*(x + i) == *(y + j) && *(z + j) == false)
			{
				*(z + j) = true;

				cout << i << " " << j << " - " << *(x + i) << endl; 

				count++;
				break;
			}
		}
	}

	printf("Количество пар в массивах x и y = %d \n", count);

}
