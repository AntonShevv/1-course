#include <iostream> 
#include <stdio.h> 
#include <windows.h>

#include "Header.h"

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251); 

	int a;

	puts("Выберите вариант \n 1-разница кодов в ASCII\n 2-разница кодов в Windows-1251\n 3-Код символа\n 4-Выход\n");
	scanf_s("%d", &a);

	switch (a) {
	case 1: {
		GetTheDifferenceOfLatinLetters(); break;
	}
	case 2: {
		GetTheDifferenceOfRussianLetters(); break;
	}
	case 3: {
		OutputNumberCode(); break;
	}
	case 4: {
		exit(0);
	}
	default:puts("Неправильный вариант "); break;
	}

	return 0;
}
