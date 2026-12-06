#include <iostream>
#include <stdio.h>
int main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	int i, n, p = 0;
	printf("Введите из скольки чисел состоит последовательность \n");
	scanf_s("%d", &i);
	for (int m = 1; m <= i; m++)
	{
		printf("Введите число \n");
		scanf_s("%d", &n);
		if (n < 0) // Если n меньше 0 то p присвоим m
		{
			p = m;
		}
	}
	if (p != 0) // Если p не равно нулю то выводим сообщение
	{
		printf("Порядковый номер последнего отрицательного числа равен %d\n", p);
	}
	else printf("Отрицательных чисел нет\n"); // Иначе выводим это сообщение
}