#include <iostream>

using namespace std;

typedef unsigned char day;
typedef unsigned char month;
typedef unsigned short year;

struct Date 
{
	day dd;
	month mm;
	year yyyy;
};

bool operator > (Date a, Date b) {
	if (a.yyyy > b.yyyy)
		return true;
	if (b.yyyy == a.yyyy && a.mm > b.mm) {
		return true;
	}
	if (b.yyyy == a.yyyy && b.mm == a.mm && a.dd > b.dd) {
		return true;
	}
	return false;
}

bool operator < (Date a, Date b) {
	if (a.yyyy < b.yyyy)
		return true;
	if (b.yyyy == a.yyyy && a.mm < b.mm) {
		return true;
	}
	if (b.yyyy == a.yyyy && b.mm == a.mm && a.dd < b.dd) {
		return true;
	}
	return false;
}

bool operator == (Date a, Date b) {
	return  a.dd == b.dd && a.mm == b.mm && a.yyyy == b.yyyy;
}

void main()
{
	setlocale(LC_CTYPE, "Russian");

	Date date1 = { 7,1,1980 };
	Date date2 = { 7,2,1993 };
	Date date3 = { 7,1,1980 };

	if (date1 < date2)
	{
		cout << "истина " << endl;
	}
	else
	{
		cout << "ложь " << endl;
	}

	if (date1 > date2)
	{
		cout << "истина " << endl;
	}
	else
	{
		cout << "ложь " << endl;
	}

	if (date1 == date2)
	{
		cout << "истина " << endl;
	}
	else
	{
		cout << "ложь " << endl;
	}

	if (date1 == date3)
	{
		cout << "истина " << endl;
	}
	else
	{
		cout << "ложь " << endl;
	}
}