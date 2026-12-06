#include<iostream>
#include<stdio.h>
#include <cmath> 
#include <iomanip>
void main()
{
	setlocale(LC_CTYPE, "Russian");
	float z, w, j, a = 1, y = 0.4;
	for (int n = 0; n < 3; n++) {
		printf("¬ведите j= ");
		scanf_s("%f", &j);
		for (float t = 3.0; t < 4.2; t += 0.2) {
			z = sqrt((t * a) + y) + (4 * exp(-2 * j));
			w = (log(0.4 * y)) / (7 * a - z);
			printf("t = %5.1f\t", t);
			printf("z = %5.4f\t", z);
			printf("w = %5.4f\n", w);
		}
	}

}



