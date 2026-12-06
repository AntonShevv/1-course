#include <iostream>
#include <chrono>

using namespace std;
using namespace chrono;

int main() {
    setlocale(LC_CTYPE, "Russian");

    int n;

    cout << "Введите значение числа n, для вычисления n-го числа последовательности: ";
    cin >> n;

    if (n <= 1)
    {
        return n;
    }

    int a = 0, b = 1, c;

  

    for (int i = 1; i < n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }


    cout << "n-ное число последовательности: " << b << endl;
    return 0;
}