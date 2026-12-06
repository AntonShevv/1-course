#include "stdafx.h"

int dayOfYear(int day, int month, bool leapYear)
{
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (leapYear) // ≈сли високосный то в феврале будет 29 дней а не 28
    {
        daysInMonth[1] = 29;
    }

    int resultday = day;
    for (int i = 0; i < month - 1; i++)
    {
        resultday += daysInMonth[i];
    }

    cout << "Ёто " << resultday << " день " << endl;

    return resultday;
}