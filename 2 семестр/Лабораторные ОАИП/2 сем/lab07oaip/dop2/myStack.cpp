#include <iostream>
#include <fstream>
#include "Header.h"
using namespace std;

void push(char x, Stack*& myStk)   //Добавление элемента х в стек	
{
	Stack* e = new Stack;    //выделение памяти для нового элемента
	e->data = x;             //запись элемента x в поле data 
	e->next = myStk;         //перенос вершины на следующий элемент 
	myStk = e;               //сдвиг вершины на позицию вперед
}

char pop(Stack*& myStk)   //Извлечение (удаление) элемента из стека
{
	if (myStk == NULL)
	{
		cout << "Стек пуст!" << endl;
		return -1;               //если стек пуст - возврат (-1) 
	}
	else
	{
		Stack* e = myStk;        //е-переменная для хранения адреса элемента
		char x = myStk->data;    //запись элемента из поля data в перем. x 
		if (myStk)
			myStk = myStk->next;   //перенос вершины
		delete e;
		return x;
	}
}
void toFile(Stack*& myStk) //Запись в файл
{
	Stack* e = myStk;
	Stack buf;
	ofstream frm("mStack.txt");
	if (frm.fail())
	{
		cout << "\n Ошибка открытия файла";
		exit(1);
	}
	while (e)
	{
		buf = *e;
		frm.write((char*)&buf, sizeof(Stack));
		e = e->next;
	}
	frm.close();
	cout << "Стек записан в файл mStack.txt\n";
}

void fromFile(Stack*& myStk)          //Считывание из файла
{
	Stack buf, * p = nullptr, * e = nullptr;
	ifstream frm("mStack.txt");
	if (frm.fail())
	{
		cout << "\n Ошибка открытия файла";
		exit(1);
	}
	frm.seekg(0);
	frm.read((char*)&buf, sizeof(Stack));
	while (!frm.eof())
	{
		push(buf.data, e);
		frm.read((char*)&buf, sizeof(Stack));
	}
	frm.close();
	while (e != NULL)
	{
		buf.data = pop(e);
		push(buf.data, p);
		myStk = p;
	}
	cout << "\nСтек считан из файла mStack.txt\n\n";
}
void show(Stack*& myStk)  //Вывод стека с очисткой
{
	Stack* e = myStk;
	if (e == NULL)
	{
		cout << "Стек пуст!" << endl;
	}
	while (e != NULL)
		cout << pop(e) << " ";
	cout << endl;
}

void delFromStack(Stack*& myStk)
{
	if (myStk == NULL)
	{
		cout << "Стек пуст!" << endl;
		return;
	}

	Stack* current = myStk;
	Stack* prev = nullptr;
	Stack* check = myStk;  // Указатель для проверки повторяющихся элементов

	while (current != NULL)
	{
		while (check != current)
		{
			if (current->data == check->data)
			{
				// Найден повторяющийся элемент, удаляем текущий элемент current
				if (prev == nullptr)
				{
					myStk = current->next;  // Если повторяющийся элемент - первый в списке
				}
				else
				{
					prev->next = current->next;  // Перекидываем указатель, чтобы исключить текущий элемент
				}

				delete current; // Удаляем текущий элемент

				cout << "Первый повторяющийся элемент удален" << endl;
				return;
			}
			check = check->next;
		}

		prev = current;
		current = current->next;
		check = current;  // Сбрасываем указатель проверки для следующей итерации по текущему элементу
	}

	cout << "В стеке нет повторяющихся элементов" << endl;
}


