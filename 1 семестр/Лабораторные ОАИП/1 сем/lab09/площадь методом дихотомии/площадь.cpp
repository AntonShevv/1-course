#include <iostream>
#include <stdio.h>
#include <cmath>
void main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	float a = 2, b = 7, n = 200, e = 0.0001,x;
	x = (a + b) / 2;
	if (pow(sin(x), 2) && pow(sin(a), 2) <= 0)
	{
		b = x;
	}
	else
	{
		a = x;
	}
	while (fabs(a - b) < 2 * e)
	{
		x = (a + b) / 2;
		if (fabs(a - b) > 2 * e)
		{
			printf("Значение корня равно %f\n", x);
		}
	}

}

