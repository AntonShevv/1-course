#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int start = -100, end = 100, i, counter = 0, k = 3, size;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	printf("Введите размер массива \n");
	scanf_s("%d", &size);
	int* a = new int[size]; // Обьявляем динамический массив a
	printf("Изначальный массив \n");
	for (i = 0; i < size; i++) // Выполняем цикл for
	{
		a[i] = rand() % (end - start + 1) + start; // Случайные числа массива от 0 до 99
		printf("%d ", a[i]); // Выводим случайные числа массива a
	}
	cout << endl;
	cout << "Удаляем элементы массива,индексы которых кратны 3:" << endl;
	for (i = 0; i < size; i++) // Выполняем цикл for
	{
		if (i % 3 == 0) // Если остаток от деления i на 3 равен 0 то
		{
			k = 0;
			for (i = 1; i < size; i++) // Выполняем цикл for
			{
				if ((i + k) % 3 == 0) // Если остаток от деления i + k на 3 равен 0 то
				{
					k++; // Увеличиваем k на 1
					size--; // Уменьшаем размер массива на 1
				}
				a[i] = a[i + k];
			}
		}
	}
	for (int counter = 0; counter < size; counter++) // Выполняем цикл for
	{
		printf("%d ", a[counter]); // Выводим массив
	}
	cout << endl;
	cout << "Вставляем после отриц. элементов 10:" << endl;
	for (i = 0; i < size; i++) // Выполняем цикл for
	{
		if (a[i] < 0) // Если a[i] меньше 0 то
		{
			a[i + 1] = 10; 
			size++; // Увеличиваем размер массива на 1
		}
	}
	for (int counter = 0; counter < size; counter++) // Выполняем цикл for
	{
		cout << ' ' << a[counter]; // Выводим массив
	}
}