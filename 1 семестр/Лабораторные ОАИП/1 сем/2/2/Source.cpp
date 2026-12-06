#include <iostream>
#include <stdio.h>
#include <Windows.h>
int main()
{
	using namespace std;
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int size = 0;
	cout << "Введите для скольких цифр определить код символа " << endl;
	cin >> size;
	int* a = new int[size];
	cout << "Введите цифры " << endl;
	for (int k = 0; k < size; k++) {
		unsigned char number;
		cin >> a[k];
		printf("Код %X", a[k]);
	}
	for(int k =0;k<size;k++)
		{
		/*if (number >= '0' && number <= '9')
		{
			printf("Код символа равен %X\n", number);
		}
		else
		{
			cout << "Ошибка! " << endl;*/
	return 0;
}