#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");
	int size, count = 0, sumb = 0, sumc = 0, ci = 0, bi = 0; // Инициализируем переменные
	printf("Введите размер массива \n");
	scanf_s("%d", &size);
	if (size > 100) // Проверяем что размер массива не больше 100
	{
		exit(0); // Если больше то выходим из программы
	}
		int start = -100; 
		int end = 100;
		int* a = new int[size]; // Обьявляем динамический массив a
		int* b = new int[size]; // Обьявляем динамический массив b
		int* c = new int[size]; // Обьявляем динамический массив c
		printf("Изначальный массив \n");
		for (int i = 0; i < size; i++) // Выполняем цикл for
		{
			a[i] = rand() % (end - start + 1) + start; // Случайные числа от -100 до 100
			printf(" %d", a[i]); // Выводим случайные числа массива a
		}
		cout << endl;
		for (int i = 0; i < size; i++) // Выполняем цикл for
		{
			if (a[i] > 0) // Если a[i] положительное то
			{
				c[ci] = a[i];
				sumc += a[i];
				ci++;
			}
			if (a[i] <= 0 && sumc != 0) // Если a[i] меньше либо равно нулю и sumc не равно нулю то
			{
				if (sumb < sumc) // Если sumb < sumc то
				{
					b = c;
					sumb = sumc;
					bi = ci;
				}
				c = new int[size];
				sumc = 0;
				ci = 0;
			}
		}
		if (sumb < sumc) // Если sumb < sumc то
		{
			b = c;
			sumb = sumc;
			bi = ci;
		}
		printf("Непрерывная последовательность положительных элементов сумма в которой максимальная \n"); // Выводим последовательность
		for (int i = 0; i < bi; i++) // Выполняем цикл for
		{
			printf("%d ", b[i]);
		}
}
