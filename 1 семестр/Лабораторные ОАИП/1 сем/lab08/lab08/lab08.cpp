#include <iostream>
#include <stdio.h>
#include <math.h>
void main() {
	setlocale(LC_CTYPE, "Russian");
	float q, t, x, sum = 0;
	const int size = 6;
	printf("Введите t\n");
	scanf_s("%f", &t);
	for (int i = 0; i < size; i++) {
		printf("Введите x \n");
		scanf_s("%f", &x);
		sum = sum + (x + 1) / x; // Находим сумму (x1+1)/x1
	}
	q = sum + t;
	printf("Число q = %f\n", q);
}