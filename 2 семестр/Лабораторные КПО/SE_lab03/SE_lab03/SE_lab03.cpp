#include <iostream>
#include <sstream>
#include <string>

using namespace std;

bool isLeapYear(int year)
{
	return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}

int dayOfYear(int day, int month, bool leapYear)
{
	int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	if (leapYear) // Если високосный то в феврале будет 29 дней а не 28
	{
		daysInMonth[1] = 29;
	}

	int resultday = day;
	for (int i = 0; i < month - 1; i++)
	{
		resultday += daysInMonth[i];
	}

	cout << "Это " << resultday << " день " << endl;

	return resultday;
}

void NameOfMonth(int month)
{
	string nameOfMonths[] = { "Январь","Февраль","Март" ,"Апрель" ,"Май" ,"Июнь" ,"Июль" ,"Август" ,"Сентябрь" ,"Октябрь" ,"Ноябрь" ,"Декабрь" };

	if (month >= 1 && month <= 12)
	{
		cout << "Месяц " << nameOfMonths[month - 1] << endl;
	}
	else
	{
		cout << "Некорректный номер месяца" << endl;
	}
}

void DateOfYear(int dayOfYearr,bool leapYear)
{
	int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	string nameOfMonths[] = { "Январь","Февраль","Март" ,"Апрель" ,"Май" ,"Июнь" ,"Июль" ,"Август" ,"Сентябрь" ,"Октябрь" ,"Ноябрь" ,"Декабрь" };
	int month = 0;

	if (leapYear) // Если високосный то в феврале будет 29 дней а не 28
	{
		daysInMonth[1] = 29;
	}

	while (dayOfYearr > daysInMonth[month])
	{
		dayOfYearr -= daysInMonth[month];
		month++;
	}

	if (month >= 12)
	{
		cout << "Неверный порядковый номер в году " << endl;
		exit(0);
	}
	
	cout << "Порядковый номер в году приходится на " << nameOfMonths[month] << ' ' << dayOfYearr << endl;

	if (month == 7 && dayOfYearr == 8)
	{
		cout << "Сегодня мой день рождения! " << endl;
	}
	else if (month == 2 && dayOfYearr == 8)
	{
		cout << "Сегодня международный женский день" << endl;
	}

	if (month == 8 && dayOfYearr == 12 && leapYear )
	{
		cout << "Сегодня день программиста " << endl;
	}
	else if (month == 8 && dayOfYearr == 13)
	{
		cout << "Сегодня день программиста " << endl;
	}

	if (month == 3 && dayOfYearr == 25)
	{
		cout << "Сегодня первый день лета! " << endl;
	}

}

int main()
{
	setlocale(LC_CTYPE, "Russian");
	string inputDate;
	cout << "Введите дату в формате ДДММГГГГ: ";
	getline(cin, inputDate);

	int day, month, year,monthForFunc;
	
	stringstream(inputDate.substr(0, 2)) >> day;
	stringstream(inputDate.substr(2, 2)) >> month;
	stringstream(inputDate.substr(4, 4)) >> year;

	monthForFunc = month;
	if (day > 31 || month > 12)
	{
		cout << "Вы ввели некорректную дату " << endl;
		exit(0);
	}

	bool leapYear = isLeapYear(year);

	if (leapYear)
	{
		cout << "Год високосный" << endl;
	}
	else
	{
		cout << "Год не високосный" << endl;
	}

	int totalDays = dayOfYear(day, month, leapYear);


	int daysToBirthday = 0;
	bool birthday = false;

	while (!birthday)
	{
		if (day == 8 && month == 8)
		{
			birthday = true;
			break;
		}

		daysToBirthday++;
		day++;

		int daysInCurrentMonth = 31;
		if (month == 2)
		{
			daysInCurrentMonth = leapYear ? 29 : 28;
		}
		else if (month == 4 || month == 6 || month == 9 || month == 11)
		{
			daysInCurrentMonth = 30;
		}

		if (day > daysInCurrentMonth)
		{
			month++;
			day = 1;
		}

		if (month > 12)
		{
			year++;
			month = 1;
		}

	}

	if (daysToBirthday == 0)
	{
		cout << "Сегодня мой день рождения! " << endl;
	}
	else
	{
		cout << "Осталось " << daysToBirthday << " дней до ближайшего моего дня рождения (08.08) " << endl;
	}


	NameOfMonth(monthForFunc);

	int dayOfYearr;

	cout << "Введите порядковый номер дня года ";
	cin >> dayOfYearr;

	if (dayOfYearr < 0 || dayOfYearr > 365 && !leapYear || dayOfYearr > 366)
	{
		cout << "Ошибка в порядковом номере дня года " << endl;
		exit(0);
	}
	
	DateOfYear(dayOfYearr, leapYear);

	system("pause");
}
