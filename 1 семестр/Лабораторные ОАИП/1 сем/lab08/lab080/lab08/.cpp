#include <iostream>
#include <stdio.h>
#include <math.h>
void main() {
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	int i, num, t = 0, r = 0, count = 0;
	printf("¬ведите из скольких чисел состоит последовательность \n");
	scanf_s("%d", &i);
	for (int m = 1; m <= i; m++)
	{
		printf("¬ведите число \n");
		scanf_s("%d", &num);
		if (num == 0)
		{
			continue;
		}
		if (num > 0)
		{
			t = num;
			if (r == 0)
			{
				continue;
			}
			else
			{
				r = 0;
				count++;
			}
		}
		if (num < 0)
		{
			r = num;
			if (t == 0)
			{
				continue;
			}
			else
			{
				t = 0;
				count++;
			}
		}
	}
	printf("„исло чередований знака равно %d\n", count);
}