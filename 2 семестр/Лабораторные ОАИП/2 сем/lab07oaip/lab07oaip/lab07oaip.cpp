#include <iostream>
#include "Header.h"
using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int choice; char x;
	Stack* myStk = new Stack;
	myStk = NULL;             
	cout << "Выберите команду:" << endl;
	cout << "1 - Добавление элемента в стек" << endl;
	cout << "2 - Извлечение элемента из стека" << endl;
	cout << "3 - Запись в файл" << endl;
	cout << "4 - Чтение из файла" << endl;
	cout << "5 - Вывод стека с очисткой" << endl;
	cout << "6 - Удалить первый повторяющийся элемент стека" << endl;
	cout << "7 - Выход" << endl;
	for (;;)
	{
		
		cin >> choice;
		switch (choice)
		{
		case 1: cout << "Введите элемент: " << endl;
			cin >> x;
			push(x, myStk); break;
		case 2: x = pop(myStk);
			if (x != -1)
				cout << "Извлеченный элемент: " << x << endl;
			break;
		case 3: toFile(myStk);  break;
		case 4: fromFile(myStk); break;
		case 5: cout << "Весь стек: " << endl;
			show(myStk); break;
		case 6: 
			delFromStack(myStk); break;
		case 7: return 0; break;
		}
		cout << "Что дальше? " << endl;
	}
	return 0;
}
