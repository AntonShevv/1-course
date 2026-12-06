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

void DateOfYear(int dayOfYearr, bool leapYear)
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

	cout << "Порядковый номер в году приходится на " << dayOfYearr << ' ' << nameOfMonths[month] << endl;

	if (month == 7 && dayOfYearr == 8)
	{
		cout << "Сегодня мой день рождения! " << endl;
	}

	if (month == 8 && dayOfYearr == 12 && leapYear)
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
 // Проверка на дни
/*
int dayOfYearr;

cout << "Введите порядковый номер дня года ";
cin >> dayOfYearr;

if (dayOfYearr < 0 || dayOfYearr > 365 && !leapYear || dayOfYearr > 366)
{
	cout << "Ошибка в порядковом номере дня года " << endl;
	exit(0);
}*/