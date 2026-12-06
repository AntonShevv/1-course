#include <iostream>
#include <string>
#include <sstream>

using namespace std;

bool isLeapYear(int year)
{
	return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}

void parseDate(string date, int* day, int* month, int* year) {
	if (date.size() != 8) {
		throw "Length should be 8";
	}
	stringstream(date.substr(0, 2)) >> *day;
	stringstream(date.substr(2, 2)) >> *month;
	stringstream(date.substr(4, 4)) >> *year;
}

void Swap(int& str1, int& str2)
{
    int& temp = str1;
    str1 = str2;
    str2 = temp;
}

int GetDifferenceOfDate(string inputDate_1, string inputDate_2)
{

    int daysCountByMonth[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    int totalDays = 0;
    int dayOfFirstDate, monthOfFirstDate, yearOfFirstDate, dayOfSecondDate, monthOfSecondDate, yearOfSecondDate;
    parseDate(inputDate_1, &dayOfFirstDate, &monthOfFirstDate, &yearOfFirstDate);
    parseDate(inputDate_2, &dayOfSecondDate, &monthOfSecondDate, &yearOfSecondDate);


    int temp = 0;

    if (yearOfFirstDate < yearOfSecondDate )
    {
        temp = yearOfFirstDate;
        yearOfFirstDate = yearOfSecondDate;
        yearOfSecondDate = temp;
    }
    else if (yearOfFirstDate > yearOfSecondDate && monthOfFirstDate < monthOfSecondDate)
    {
        temp = monthOfFirstDate;
        monthOfFirstDate = monthOfSecondDate;
        monthOfSecondDate = temp;
    }
    else if (yearOfFirstDate > yearOfSecondDate && monthOfFirstDate > monthOfSecondDate && dayOfFirstDate < dayOfSecondDate)
    {
       temp = dayOfFirstDate;
       dayOfFirstDate = dayOfSecondDate;
       dayOfSecondDate = temp;
    }
 

    while (dayOfFirstDate != dayOfSecondDate || monthOfFirstDate != monthOfSecondDate || yearOfFirstDate != yearOfSecondDate) {
        int daysInMonth = isLeapYear(yearOfFirstDate) && monthOfFirstDate == 2 ? 29 : daysCountByMonth[monthOfFirstDate - 1];
        if (dayOfFirstDate == daysInMonth) {
            dayOfFirstDate = 1;
            if (monthOfFirstDate == 12) {
                monthOfFirstDate = 1;
                yearOfFirstDate++;
            }
            else {
                monthOfFirstDate++;
            }
        }
        else {
            dayOfFirstDate++;
        }
        totalDays++;

    }
    return totalDays;
}



int main()
{
	setlocale(LC_CTYPE, "Russian");
	string inputDateFirst, inputDateSecond;

	int result;

	cout << "Введите 1 дату в формате ДДММГГГГ: ";
	getline(cin, inputDateFirst);
	cout << "Введите 2 дату в формате ДДММГГГГ: ";
	getline(cin, inputDateSecond);

	result = GetDifferenceOfDate(inputDateFirst, inputDateSecond);

	cout << "Разница = " << result << endl;
}