#include <iostream>
#include <stdio.h>
int main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	int i, n, sum = 0;
	printf("Введите из скольки чисел состоит последовательность \n");
	scanf_s("%d", &i);
	for (int m = 0; m < i; m++) // Повторяем цикл i раз
	{
		printf("Введите число \n");
		scanf_s("%d", &n);
		if (n % 2 == 0) // Если остаток от деления n на 2 равен 0 то
		{
			sum = sum + n; // Прибавляем к сумме число
		}
	}
	printf("Сумма чётных элементов равна %d\n", sum); // Выводим сумму

}