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

int main()
{
    setlocale(LC_CTYPE, "Russian");
    string inputDate;
    cout << "Введите дату в формате ДДММГГГГ: ";
    getline(cin, inputDate);

    int day, month, year;
    stringstream(inputDate.substr(0, 2)) >> day;
    stringstream(inputDate.substr(2, 2)) >> month;
    stringstream(inputDate.substr(4, 4)) >> year;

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

    cout << "Осталось " << daysToBirthday << " дней до ближайшего моего дня рождения " << endl;

    system("pause");
}
