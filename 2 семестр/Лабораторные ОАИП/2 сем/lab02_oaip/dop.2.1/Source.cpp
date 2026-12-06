/*1. Компоненты файла fileA –  целые числа, значения которых повторяются.
Получить файл fileB, образованный из fileA числами, которые встречаются в
A ровно 2 раза.*/
#include <iostream>
#include <stdio.h>
int main()
{
	setlocale(LC_ALL, "");
	int* a;
	int size, counter = 0;
	errno_t err;
	FILE* f;
	FILE* g;
	err = fopen_s(&f, "fileA11.txt", "r");
	if (err != 0)
	{
		perror("Невозможно создать файл");
		return EXIT_FAILURE;
	}
	err = fopen_s(&g, "fileB11.txt", "w");
	if (err != 0)
	{
		perror("Невозможно создать файл\n");
		return EXIT_FAILURE;
	}
	fseek(f, 0L, SEEK_END);
	size = ftell(f);
	fseek(f, 0L, SEEK_SET);
	a = (int*)calloc(size, sizeof(int));
	for (int i = 0; i < size; i++)
	{
		fscanf_s(f, "%d ", &a[i]);
}
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++) 
		{
			if (a[i] == a[j] && i != j)
			{
				counter++;
			}

		}
		if (counter == 1)
		{
			fprintf_s(g, "%d ", a[i]);
		}
	}
	fclose(f);
	fclose(g);
}