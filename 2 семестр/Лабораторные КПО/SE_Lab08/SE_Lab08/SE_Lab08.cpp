#include <iostream>

using namespace std;

int defaultparm(int a,int b,int c,int d, int e , int f = 1, int g = 2) 
{
	return ((a + b + c + d + e + f + g) / 7);
}

int main()
{
	setlocale(LC_CTYPE, "Russian");
	int result_one = defaultparm(1, 2, 3, 4, 5);
	cout << "Результат 1 вызова = " << result_one << endl;

	int result_two = defaultparm(1, 2, 3, 4, 5, 6);
	cout << "Результат 2 вызова = " << result_two << endl;

	return 0;
}
