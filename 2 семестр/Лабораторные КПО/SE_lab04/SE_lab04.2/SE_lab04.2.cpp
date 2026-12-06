#include <iostream>
#include <string>

using namespace std;

typedef string CountryName;
typedef double CountryArea;
typedef unsigned int CountryPopulation;
typedef string CountryCurrency;


struct COUNTRY
{
    CountryName name;
    CountryArea area;
    CountryPopulation population;
    CountryCurrency currency;
};

bool operator >(COUNTRY country1 , COUNTRY country2)
{
    if (country1.area > country2.area)
    {
        return true;
    }
    return false;
}

bool operator < (COUNTRY country1, COUNTRY country2)
{
    if (country1.currency  <  country2.currency)
    {
        return true;
    }
    return false;
}

bool operator ==(COUNTRY country1, COUNTRY country2)
{
    return country1.population == country2.population;
}


int main()
{
    setlocale(LC_CTYPE, "Russian");
    COUNTRY country1 = { "Belarus",207595,9200617, "Belarussian Ruble" };
    COUNTRY country2 = { "Russia",17098246,146447424, "Russian Ruble" };
    COUNTRY country3 = { "Italia",207595,146447424, "Russian Ruble" };

    if (country1 > country2)
    {
        cout << "Страны имеют одинаковую площадь" << endl;
    }
    else
    {
        cout << "Страны имеют разную площадь" << endl; 
    }

    if (country1 == country2)
    {
        cout << "Страны имеют одинаковое население" << endl;
    }
    else
    {
        cout << "Страны имеют разное население" << endl;
    }
    if (country1 < country2)
    {
        cout << "Страны имеют разную валюту" << endl;
    }
    else
    {
        cout << "Страны имеют одинаковую валюту" << endl;
    }
}
