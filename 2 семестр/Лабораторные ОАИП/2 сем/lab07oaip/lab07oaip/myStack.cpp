#include <iostream>
#include <fstream>
#include "Header.h"

using namespace std;

void push(char x, Stack*& myStk)  
{
	Stack* e = new Stack;    
	e->data = x;           
	e->next = myStk;        
	myStk = e;               
}

int pop(Stack*& st) // Извлечение элемента
{
	if (st == NULL)
	{
		cout << "Стек пуст " << endl;
		return -1;
	}

	int tmp = st->data; 	
	Stack* pv = st;
	st = st->next;       // вершиной становится предшествующий элемент
	delete pv;           // освобождается память 
	return tmp;

}

void toFile(Stack*& myStk) {
	ofstream FILE("mStack.txt"); // Открытие файла для записи

	if (!FILE.is_open()) {
		cerr << "Ошибка открытия файла для записи" << endl;
		return;
	}

	Stack* e = myStk;

	while (e != nullptr) {
		FILE << e->data << " "; // Запись данных в файл с пробелом
		Stack* temp = e; // Сохраняем текущий указатель для последующего удаления
		e = e->next; // Переход к следующему элементу
		delete temp; // Освобождаем память от предыдущего элемента
	}

	myStk = nullptr; // Обнуляем указатель на стек

	FILE.close(); // Закрытие файла
	cout << "Данные успешно записаны в файл mStack.txt" << endl;
}


void fromFile(Stack*& myStk)         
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


void show(Stack*& myStk) {
	Stack* e = myStk;

	if (e == nullptr) {
		cout << "Стек пуст!" << endl;
		return;
	}

	Stack* next;
	while (e != nullptr) {
		cout << e->data << ' ';
		next = e->next;
		delete e; // Удаляем текущий элемент
		e = next; // Переходим к следующему элементу
	}

	myStk = nullptr; // Обнуляем указатель на стек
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
	Stack* check = nullptr;  // Указатель для проверки повторяющихся элементов

	while (current != NULL)
	{
		check = myStk; // Стартовать проверку с самого начала стека

		while (check != current)
		{
			if (current->data == check->data)
			{
				// Найден повторяющийся элемент, удаляем текущий элемент current
				if (prev == nullptr)
				{
					myStk = current->next; // Если повторяющийся элемент - первый в списке
					delete current;
					current = myStk;
				}
				else
				{
					prev->next = current->next; // Перекидываем указатель, чтобы исключить текущий элемент
					delete current;
					current = prev->next;
				}

				cout << "Первый повторяющийся элемент удален" << endl;
				return;
			}
			check = check->next;
		}

		prev = current;
		current = current->next;
	}

	cout << "В стеке нет повторяющихся элементов" << endl;
}



