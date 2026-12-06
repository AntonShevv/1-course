#include <iostream>

using namespace std;

void binary(int num, ...);
int fmin(int num, ...);
int mn(int num, ...);

int main()
{
	int result,result1,result2;
	setlocale(LC_CTYPE, "Russian");

	binary(6, 64, 5, 2, 7, 25, 127);
	binary(2, 10, 20);
	binary(4, 15, 34, 64, 21);

	result = fmin(2, 25, 5);
	result1 = fmin(3, 2, -6, 5);
	result2 = fmin(4, 2, 25, 5,30);

	cout << "Минимальное число " << result << endl;
	cout << "Минимальное число " << result1 << endl;
	cout << "Минимальное число " << result2 << endl;

	result = mn(2, 25, 5);
	result1 = mn(3, 2, -6, 5);
	result2 = mn(4, 2, 32, 5,10);

	cout << endl;
	cout << "Максимальное число " << result << endl;
	cout << "Максимальное число  " << result1 << endl;
	cout << "Максимальное число " << result2 << endl;

}


void binary(int num, ...)
{
	int* p = &num;
	int current;
	char tmp[33];

	for (int i = 1; i <= num; i++)
	{
		current = *(++p);
		_itoa_s(current, tmp, 2);

		cout << "Число " << current << " в двоичной системе: " << tmp << endl;
	}

	cout << "\n";
}

int fmin(int num, ...)
{
	int* p = &num;
	int current;
	int min = INT_MAX;
	for (int i = 1; i <= num; i++)
	{
		current = *(++p);
		if (current < min)
		{
			min = current;
		}
	}
	return min;
} 
int mn(int num, ...)
{
	int* p = &num;
	int current;
	int max = INT_MIN;
	for (int i = 1; i <= num; i++)
	{
		current = *(++p);
		if (current > max)
		{
			max = current;
		}
	}
	return max;
}

