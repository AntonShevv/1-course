#include <iostream>
#include <stdio.h>
#include <math.h>
void main() {
	setlocale(LC_CTYPE, "Russian");
	float q, t = 0.45, x, sum = 0;
	const  int size = 6;
	for (int i = 0; i < size; i++) {
		printf("¬ведите x \n");
		scanf_s("%f", &x);
		x = (x + 1) / x;
		sum = sum + x;
	}
	q = sum + t;
	printf("„исло q = %f\n", q);
}