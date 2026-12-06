#include <iostream>
#include <stdio.h>
#include <cmath>
void main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	float a = 2, b = 7, n = 200, h, x, s;
	h = (b - a) / n;
	x = a;
	s = 0;
	while (x < (b - h))
	{
		s = s + h * (pow(sin(x), 2) + pow(sin(x + h), 2)) / 2;
		x = x + h;
		if (x > (b - h))
		{
			printf("Площадь криволенейной трапеции методом трапеций равна \n%f", s);
		}
	}
}
