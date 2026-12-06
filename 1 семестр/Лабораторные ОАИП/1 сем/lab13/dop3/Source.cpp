#include <iostream>

using namespace std;

int main()
{
    setlocale( LC_ALL, "Russian" );

    int count = 0;
    char s[256];

    cout << "Введите строку: ";
    gets_s(s);

    int n = 0;
    int i = 0;
    // Считаем количевство единиц в группах с нечетным количеством симвовов
    while (*(s + i) != 0)
    {
        n = 0;
        while (*(s + i) != ' ' && *(s + i) != 0)
        {
            n++;
            i++;
        }

        if (n % 2 != 0)
        {
            for (int j = i - n; j < i; j++)
            {
                if (*(s + j) == '1')
                {
                    count++;
                }
            }
        }
        if (*(s + i) != 0)
        {
            i++;
        }
    }

    printf("Количество единиц в группах с нечетным количеством символов: %d\n", count);

    return 0;
}
