#include <iostream>
using namespace std;

unsigned int S(unsigned int x)
{
    return x > 100 ? x + 10 : S(S(x + 4));
}

int main()
{
    setlocale(LC_CTYPE, "Russian");
    unsigned int x;

    cout << "Введите x: ";
    cin >> x;

    unsigned int result = S(x);

    cout << "\nРезультат: " << result << endl;
}
