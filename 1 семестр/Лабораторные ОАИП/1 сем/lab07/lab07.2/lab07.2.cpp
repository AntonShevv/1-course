#include <conio.h>
#include <iostream>
#include<stdio.h>
using namespace std;
int main()

{
	setlocale(LC_CTYPE, "Russian");
	int q, b;
	printf("¬ведите число q\n");
	scanf_s("%d", &q);
	printf("¬ведите число b\n");
	scanf_s("%d", &b);
	int number;
	int temp = 0;
	for (int i = 1; i < q; i++)
	{
		number = i;
		while (number > 0)
		{
			temp += number % 10;
			number /= 10;
		}
		if (temp * temp == b)
		{
			cout << i << endl;
		}
		temp = 0;
	}
	return 0;
}