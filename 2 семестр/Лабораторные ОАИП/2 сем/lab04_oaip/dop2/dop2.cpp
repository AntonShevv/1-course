//Студенты.Ф.И.О., дата поступления, специальность, группа, факультет, средний балл.Выбор по фамилии.
#include <iostream>
#include <Windows.h>
#include <string>
#include <fstream>

#define count = 10;

using namespace std;

struct student {
	string fio;
	string dateOfReceipt;
	string specialization;
	int group;
	string faculty;
	double averageScore;
};

void input(student student[]);
void output(student student[]);
void del(student student[]);
void find(student student[]);
void inputFile(student student[]);
void outputFile(student student[]);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	const short N = 20;
	student student[N];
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
			input(student);
			break;
		}

		case 2:
		{
			output(student);
			break;
		}
		case 3:
		{
			del(student);
			break;
		}
		case 4:
		{
			find(student);
			break;
		}
		case 5:
		{
			inputFile(student);
			break;
		}
		case 6:
		{
			outputFile(student);
			break;
		}

		case 0:
		{
			exit(0);
		}

		}
	} while (a != 0);
}
void input(student student[])
{
	int num;

	cout << "Введите сколько будет студентов" << endl;
	cin >> num;

	for (int i = 0; i < num; i++)
	{
		cin.ignore();
		cout << "Введите фамилию, имя , отчество студента" << endl;
		getline(cin, student[i].fio);
		cout << "Введите дату поступления студента" << endl;
		cin >> student[i].dateOfReceipt;
		cout << "Введите специальность студента" << endl;
		cin >> student[i].specialization;
		cout << "Введите группу студента" << endl;
		cin >> student[i].group;
		cout << "Введите факультет студента" << endl;
		cin >> student[i].faculty;
		cout << "Введите средний балл студента" << endl;
		cin >> student[i].averageScore;
	}
}
void output(student student[])
{
	int studentNum;

	cout << "Введите у какого студента вывести информацию" << endl;
	cin >> studentNum;

	int i = studentNum - 1;

	cout << "Студент " << studentNum << '\n';
	cout << "Фамилия, имя, отчество студента: " << student[i].fio << '\n';
	cout << "Дата поступления: " << student[i].dateOfReceipt << '\n';
	cout << "Специальность : " << student[i].specialization << '\n';
	cout << "Группа: " << student[i].group << '\n';
	cout << "Факультет: " << student[i].faculty << '\n';
	cout << "Средний балл: " << student[i].averageScore << '\n';
}

void del(student student[])
{
	int numCin;

	cout << "Введите порядковый номер студента, информацию о котором Вы хотите удалить:\n";
	cin >> numCin;
	cout << '\n';

	int i = numCin - 1;
	student[i].fio = ' ';
	student[i].dateOfReceipt = ' ';
	student[i].specialization = ' ';
	student[i].group = ' ';
	student[i].faculty = ' ';
	student[i].averageScore = ' ';

	cout << '\n';
}

void find(student student[])
{
	string fio;

	cout << "Введите фамилию студента которого хотите получить информацию " << endl;
	cin >> fio;

	for (int i = 0; i < 10; i++) {
		if (student[i].fio == fio)
		{
			cout << "Студент " << student[i].fio << " найден." << endl;
			cout << "Дата поступления: " << student[i].dateOfReceipt << '\n';
			cout << "Специальность : " << student[i].specialization << '\n';
			cout << "Группа: " << student[i].group << '\n';
			cout << "Факультет: " << student[i].faculty << '\n';
			cout << "Средний балл: " << student[i].averageScore << '\n';
			return;
		}
	}
	cout << "Студент с фамилией " << fio << " не найден." << endl;
}

void inputFile(student student[])
{

	int num;

	cout << "Введите сколько студентов" << endl;
	cin >> num;

	ofstream File;
	File.open("dop2.txt");
	if (!File.is_open())
	{
		cout << "Ошибка открытия " << endl;
	}
	else
	{
		for (int i = 0; i < num; i++)
		{
			cin.ignore();
			cout << "Введите фамилию, имя , отчество студента" << endl;
			getline(cin, student[i].fio);
			File << "Фамилия, имя, отчество студента: " << endl;
			File << student[i].fio;
			File << "\n";
			cout << "Введите дату поступления студента" << endl;
			cin >> student[i].dateOfReceipt;
			File << "Дата поступления: " << endl;
			File << student[i].dateOfReceipt;
			File << "\n";
			cout << "Введите специальность студента" << endl;
			cin >> student[i].specialization;
			File << "Специальность: " << endl;
			File << student[i].specialization;
			File << "\n";
			cout << "Введите группу студента" << endl;
			cin >> student[i].group;
			File << "Группа: " << endl;
			File << student[i].group;
			File << "\n";
			cout << "Введите факультет студента" << endl;
			cin >> student[i].faculty;
			File << "Факультет: " << endl;
			File << student[i].faculty;
			File << "\n";
			cout << "Введите средний балл студента" << endl;
			cin >> student[i].averageScore;
			File << "Средний балл: " << endl;
			File << student[i].averageScore;
			File << "\n";
		}

		File.close();
	}
}

void outputFile(student student[])
{
	string strInf;
	ifstream file1("dop2.txt");
	while (file1)
	{
		getline(file1, strInf);
		cout << strInf << '\n';
	}
	file1.close();
}