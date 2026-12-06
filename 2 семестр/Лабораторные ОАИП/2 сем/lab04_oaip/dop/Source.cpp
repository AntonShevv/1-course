
// Горожанин.Ф.И.О., дата рождения, адрес, пол(м, ж).Реализовать выборку по дате рождения.
#include <iostream>
#include <Windows.h>
#include <string>
#include <fstream>

#define count = 10;

using namespace std;

struct townsman {
	string fio;
	string birthday;
	char gender;
	string adress;
};

void input(townsman townsman[]);
void output(townsman townsman[]);
void del(townsman townsman[]);
void find(townsman townsman[]);
void inputFile(townsman townsman[]);
void outputFile(townsman townsman[]);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	const short N = 20;
	townsman townsman[N];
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
			input(townsman);
			break;
		}

		case 2:
		{
			output(townsman);
			break;
		}
		case 3:
		{
			del(townsman);
			break;
		}
		case 4:
		{
			find(townsman);
			break;
		}
		case 5:
		{
			inputFile(townsman);
			break;
		}
		case 6:
		{
			outputFile(townsman);
			break;
		}

		case 0:
		{
			exit(0);
		}

		}
	} while (a != 0);
}
void input(townsman townsman[])
{
	int num;

	cout << "Введите сколько будет горожан" << endl;
	cin >> num;

	for (int i = 0; i < num; i++)
	{
		cin.ignore();
		cout << "Введите фамилию, имя , отчество горожанина" << endl;
		getline(cin, townsman[i].fio);
		cout << "Введите день рождения горожанина" << endl;
		cin >> townsman[i].birthday;
		cout << "Введите адрес проживания горожанина" << endl;
		cin >> townsman[i].adress;
		cout << "Введите пол горожанина в формате (м/ж)" << endl;
		cin >> townsman[i].gender;
	}
}
void output(townsman townsman[])
{
	int townsmanNum;

	cout << "Введите у какого горожанина вывести информацию" << endl;
	cin >> townsmanNum;

	int i = townsmanNum - 1;

	cout << "Горожанин " << townsmanNum << '\n';
	cout << "Фамилия, имя, отчество горожанина: " << townsman[i].fio << '\n';
	cout << "Адрес проживания: " << townsman[i].adress << '\n';
	cout << "День рождения : " << townsman[i].birthday << '\n';
	cout << "Пол: " << townsman[i].gender << '\n';
}

void del(townsman townsman[])
{
	int numCin;

	cout << "Введите порядковый номер горожанина, информацию о котором Вы хотите удалить:\n";
	cin >> numCin;
	cout << '\n';

	int i = numCin - 1;
	townsman[i].fio = ' ';
	townsman[i].birthday = ' ';
	townsman[i].gender = ' ';
	townsman[i].adress = ' ';

	cout << '\n';
}

void find(townsman townsman[])
{
	string birthday;

	cout << "Введите дату рождения горожанина которого хотите получить информацию " << endl;
	cin >> birthday;

	for (int i = 0; i < 10; i++) {
		if (townsman[i].birthday == birthday)
		{
			cout << "Горожанин " << townsman[i].fio << " найден." << endl;
			cout << "Адрес проживания: " << townsman[i].adress << endl;
			cout << "Дата рождения: " << townsman[i].birthday << endl;
			cout << "Пол: " << townsman[i].gender << endl;
			return;
		}
	}
	cout << "Горожанин с днём рождения " << birthday << " не найден." << endl;
}

void inputFile(townsman townsman[])
{

	int num;

	cout << "Введите сколько горожан" << endl;
	cin >> num;

	ofstream File;
	File.open("dop.txt");
	if (!File.is_open())
	{
		cout << "Ошибка открытия " << endl;
	}
	else
	{
		for (int i = 0; i < num; i++)
		{
			cin.ignore();
			cout << "Введите фамилию, имя , отчество горожанина" << endl;
			getline(cin, townsman[i].fio);
			File << "Фамилия, имя, отчество горожанина: " << endl;
			File << townsman[i].fio;
			File << "\n";
			cout << "Введите дату рождения" << endl;
			cin >> townsman[i].birthday;
			File << "Дата рождения: " << endl;
			File << townsman[i].birthday;
			File << "\n";
			cout << "Введите пол(м/ж)" << endl;
			cin >> townsman[i].gender;
			File << "Пол: " << endl;
			File << townsman[i].gender;
			File << "\n";
		}
	}

	File.close();
}

void outputFile(townsman townsman[])
{
	string strInf;
	ifstream file1("dop.txt");
	while (file1)
	{
		getline(file1, strInf);
		cout << strInf << '\n';
	}
	file1.close();
}