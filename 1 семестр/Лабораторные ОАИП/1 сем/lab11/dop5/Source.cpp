#include <iostream> 
using namespace std;
void main()
{
	setlocale(LC_CTYPE, "Russian");
	int A; char tmp[33];
	printf("Введите число \n");
	scanf_s("%d", &A);
	_itoa_s(A, tmp, 2);
	cout << " Число А: " << tmp << endl;
	_itoa_s(1036, tmp, 2);
	cout << " Маска А: " << tmp << endl;
	_itoa_s(A | 1036, tmp, 2);
	cout << " Результат: " << tmp << endl << endl;
}
