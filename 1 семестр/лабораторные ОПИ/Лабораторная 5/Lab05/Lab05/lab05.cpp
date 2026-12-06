#include <iostream> 
#include <stdio.h> 
#include <windows.h>

using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a;
	puts("Выберите вариант \n 1-разница кодов в ASCII\n 2-разница кодов в Windows-1251\n 3-Код символа\n 4-Выход\n");
	scanf_s("%d", &a);
	switch (a) {
	case 1: {
		int n;
		cout << "Введите для скольких букв определить разницу " << endl;
		cin >> n;
		unsigned char X;
		unsigned char x;
		for (int k = 0; k < n; k++) {
			cout << "Введите латинские буквы в прописном написании " << endl;
			cin >> X;
			cout << "Введите  латинские буквы в строчном написании " << endl;
			cin >> x;
			if (X >= 'A' && X <= 'Z' && x >= 'a' && x <= 'z')
			{
				cout << "Разница значений равна" << X - x << endl;
			}
			else
			{
				cout << "Ошибка! " << endl;
			}
		}
		break;
	}
	case 2: {
		int n;
		unsigned char X;
		unsigned char x;
		cout << "Введите для скольких букв определить разницу " << endl;
		cin >> n;
		
		for (int k = 0; k < n; k++) {
			cout << "Введите русские буквы в прописном написании" << endl;
			cin >> X;
			cout << "Введите  русские буквы в строчном написании" << endl;
			cin >> x;
			if (X >= 0xC0 && X <= 0xDF && x >= 0xE0 && x <= 0xFF)
			{
				cout << "Разница значений равна" << X - x << endl;
			}
			else
			{
				cout << "Ошибка!" << endl;
			}
		}
		break;
	}
	case 3: {
		int n;
		cout << "Введите для скольких цифр определить код символа " << endl;
		cin >> n;
		unsigned char number;
		cout << "Введите цифры " << endl;
		for (int k = 0; k < n; k++) {
			cin >> number;
			if (number >= '0' && number <= '9')
			{
				printf("Код символа равен %X\n", number);
			}
			else
			{
				cout << "Ошибка! " << endl;
			}
		}
		break;
	}
	case 4: {
		exit(0);
	}

	default:puts("Неправильный вариант "); break;
	}

	return 0;
}
