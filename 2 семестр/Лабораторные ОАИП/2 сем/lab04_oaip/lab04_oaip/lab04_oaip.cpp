#include <iostream>
#include <Windows.h>
#include <string>
#include <fstream>

#define count = 10;

using namespace std;

struct Teacher {
	string lastName;
	string examName;
	string examDate;
};

void input(Teacher teach[]);
void output(Teacher teach[]);
void del(Teacher teach[]);
void find(Teacher teach[]);
void inputFile(Teacher teach[]);
void outputFile(Teacher teach[]);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	const short N = 20;
	Teacher teach[N];
	int a;
	do {
		cout << "Выберить что хотите сделать" << endl;
		cout << "1 - Ввод элементов структуры с клавиатуры" << endl;
		cout << "2 - Вывод элементов структуры в консольное окно" << endl;
		cout << "3 - Удаление заданной структурированной переменной" << endl;
		cout << "4 - поиск информации" << endl;
		cout << "5 - запись информации в файл" << endl;
		cout << "6 - чтение данных из файла" << endl;
		cout << "0 - Выход" << endl;
		cin >> a;

		switch (a)
		{
		case 1:
		{
			input(teach);
			break;
		}

		case 2:
		{
			output(teach);
			break;
		}
		case 3:
		{
			del(teach);
			break;
		}
		case 4:
		{
			find(teach);
			break;
		}
		case 5:
		{
			inputFile(teach);
			break;
		}
		case 6:
		{
			outputFile(teach);
			break;
		}

		case 0:
		{
			exit(0);
		}

		}
	} while (a != 0);
}
void input(Teacher teach[])
{
	int num;

	cout << "Введите сколько преподователей" << endl;
	cin >> num;
	if (num < 0)
	{
		cout << "error" << endl;
		exit(0);
	}

	for (int i = 0; i < num; i++)
	{
		cout << "Введите фамилию преподователя" << endl;
		cin >> teach[i].lastName;
		cout << "Введите имя экзамена" << endl;
		cin >> teach[i].examName;
		cout << "Введите дату экзамена" << endl;
		cin >> teach[i].examDate;
	}
}
void output(Teacher teach[])
{
	int teaherNum;

	cout << "Введите у какого преподователя вывести информацию" << endl;
	cin >> teaherNum;

	int i = teaherNum - 1;

	cout << "Преподователь " << teaherNum << '\n';
	cout << "Фамилия преподователя: " << teach[i].lastName << '\n';
	cout << "Имя экзамена: " << teach[i].examName << '\n';
	cout << "Дата экзамена: " << teach[i].examDate << '\n';
}

void del(Teacher teach[])
{
	int numCin;

	cout << "Введите порядковый номер преподователя, информацию о котором Вы хотите удалить:\n";
	cin >> numCin;
	cout << '\n';

	int i = numCin - 1;
	teach[i].lastName = ' ';
	teach[i].examName = ' ';
	teach[i].examDate = ' ';

	cout << '\n';
}

void find(Teacher teach[])
{
	string lastname;

	cout << "Введите фамилию преподователя которого хотите получить информацию " << endl;
	cin >> lastname;

	for (int i = 0; i < 10; i++) {
		if (teach[i].lastName == lastname)
		{
			cout << "Преподаватель " << teach[i].lastName << " найден." << endl;
			cout << "Название экзамена: " << teach[i].examName << endl;
			cout << "Дата экзамена: " << teach[i].examDate << endl;
			return;
		}
	}
	cout << "Преподаватель с фамилией " << lastname << " не найден." << endl;
}

void inputFile(Teacher teach[])
{

	int num;

	cout << "Введите сколько преподователей" << endl;
	cin >> num;

	ofstream File;
	File.open("file.txt");
	if (!File.is_open())
	{
		cout << "Ошибка открытия " << endl;
	}
	else
	{
		for (int i = 0; i < num; i++)
		{
			cout << "Введите фамилию преподователя" << endl;
			cin >> teach[i].lastName;
			File << "Фамилия преподователя " << endl;
			File << teach[i].lastName;
			File << "\n";
			cout << "Введите имя экзамена" << endl;
			cin >> teach[i].examName;
			File << "Название экзамена " << endl;
			File << teach[i].examName;
			File << "\n";
			cout << "Введите дату экзамена" << endl;
			cin >> teach[i].examDate;
			File << "Дата экзамена " << endl;
			File << teach[i].examDate;
			File << "\n";
		}
	}

	File.close();
}

void outputFile(Teacher teach[])
{
	string strInf;
	ifstream file1("file.txt");
	while (file1)
	{
		getline(file1, strInf);
		cout << strInf << '\n';
	}
	file1.close();
}