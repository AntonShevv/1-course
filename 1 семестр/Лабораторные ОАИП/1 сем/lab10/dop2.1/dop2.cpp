#include <iostream>
#include <stdio.h>
void main()
{
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int n, i = 0;
	printf("Введите размер массива \n");
	scanf_s("%d", &n);
	const int size = 2 * n + 1;
	int n[size];
	for (i = 0; i < size; i++)
	{
		printf("Введите элемент массива \n%d");
		scanf_s("%d", &n);
		if (i == (size / 2) + 1)
		{
			printf("Середина \n", a[i]);
		}
	}

}