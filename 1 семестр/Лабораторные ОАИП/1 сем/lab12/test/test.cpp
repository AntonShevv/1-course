#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int i, counter = 0, k = 3, size, max = 0;
	int* pa = &max;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	printf("Введите размер массива \n");
	scanf_s("%d", &size);
	int* a = new int[size]; // Обьявляем динамический массив a
	printf("Изначальный массив \n");
	for (i = 0; i < size; i++) // Выполняем цикл for
	{
		*(a + i) = rand() % 99;
		printf("%d ", a[i]);
		if (*(a + i) > *pa)
		{
			*pa = *(a + i);
		}
	}
	printf("\n%d", *pa);

}