#include "Varparm.h"

namespace Varparm
{
	int ivarparm(int a, ...)
	{
		if (!a) // Если указано 0 параметров
			return 0;
		int* p = &a;
		int result = 1;
		for (int i = 0; i < a; i++)
			result *= *(++p);
		return result;
	}

	int svarparm(short a, ...)
	{
		if (!a) // Если указано 0 параметров
			return 0;
		int* p = (int*) & a;
		int current;
		int max = INT_MIN;
		for (int i = 0;i < a ; i++)
		{
			current = *(++p);
			if (current > max)
				max = current;
		}
		return max;
	}

	double fvarparm(float n, ...) {
		double sum = (double)n;
		double* p = (double*)(&n + 1);
		if (n == FLT_MAX) 
			return 0;
		for (int i = 0; p[i] != (double)FLT_MAX; i++) 
			sum += p[i];
		return sum;
	}

	double dvarparm(double n, ...) {
		double sum = n;
		double* p = &n + 1;
		if (n == DBL_MAX)
			return 0;
		for (int i = 0; p[i] != DBL_MAX; i++) 
			sum += p[i];
		return sum;
	}
}