#include <iostream>
using namespace std;
void main()
{
	setlocale(LC_CTYPE, "Russian");
	int A;
	char tmp[33];
	printf("Введите число \n");
	scanf_s("%d", &A);
	_itoa_s(A, tmp, 2);
	cout << "Число в двоичном виде = " << tmp << endl;
	if ((A & 1) == 0)
	{
		printf("Число кратно 2 \n");
	}
	else
	{
		printf("Число не кратно 2 \n");
	}
	
}