#include <iostream>
#include <stdio.h>
#include <ctime>
void main()
{
	using namespace std;
	srand((unsigned)time(NULL));
	setlocale(LC_CTYPE, "Russian");
	int size, count=0,cout=0,w=0,t=0,max=0, currentlength=0,maxindex=0,currentindex=0;
	printf("¬ведите размер массива \n");
	scanf_s("%d", &size);
	int* a = new int[size];
	printf("»значальный массив \n");
	for (int i = 0; i < size; i++)
	{
		a[i] = rand() % 5;
		printf("\n%d", a[i]);
		if (a[i] = a[i - 1])
		{
			currentlength++;
			if (currentlength > max)
			{
				max = currentlength;
				maxindex = currentindex;
			}
		}
		else
		{
			currentlength = 1;
			currentindex = i;
		}

	}
	printf("\n%d", max);
}
