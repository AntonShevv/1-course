#include<iostream>
#include<stdio.h>
#include <cmath> 
void main()
{
	setlocale(LC_CTYPE, "Russian");
	float z, w, a = 1, y = 0.4, t = 5e5,j = 1;
	while (j < 2.2 )
	{
		z = sqrt((t * a) + y) + (4 * exp(-2 * j));
		w = (log(0.4 * y)) / (7 * a - z);
		printf("z = %5.5f\t", z);
		printf("w = %5.7f\t", w);
		printf("j = %.1f\n", j);
		j = j + 0.2;
	}
}
