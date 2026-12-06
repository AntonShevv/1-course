#include <iostream>
#include <stdio.h>
#include <math.h>
void main() {
	setlocale(LC_CTYPE, "Russian");
	int q, b,sum;
	printf("¬ведите q\n");
	scanf_s("%d", &q);
	printf("¬ведите b\n");
	scanf_s("%d", &b);
	for (int i = 1; i < q; i++)
	{
		int n = i;
		sum = 0;
		while (n != 0)
		{
			sum = n % 10 + sum;
			n = n / 10;
		}
		if (pow(sum, 2) == b) {
			printf("i= %d\n", i);
		}
	}



}