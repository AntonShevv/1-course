#include <iostream>
#include <string>

using namespace std;

int main()
{
    srand(time(NULL));
    setlocale(LC_ALL, "Russian");
    int count = 0;
    int num = 0;
    const int size = 50;
    cout << "Введите строку из нулей и единиц " << endl;
    char s[size];
    cin >> s;
    bool answer = false;
   
    int n = strlen(s);
    cout << "Размер" << " " << n << endl;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == ' ')
        {
            int sz = strlen(s);
            cout << "ds" << sz;
        }
    }
    /*    if (n % 2 != 0)
        {
            answer = true;
            if (s[i] == '1')
            {
                count++;
            }
        }*/
   
    if (answer) {
        cout << endl;
        cout << "Количевство единиц в группе с нечётным количевством символом " << count << endl;
    }
    else
    {
        cout << "Гпуппа содержит чётное количевство символов" << endl;
    }
    



    return 0;

}

