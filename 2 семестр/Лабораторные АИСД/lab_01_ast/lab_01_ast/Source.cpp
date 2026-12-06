#include <iostream>
#include <chrono>

using namespace std;
using namespace chrono;

int getNumFibonacciLoop(int n);
int getNumFibonacciRecursion(int n);

    int main()
    {
        setlocale(LC_CTYPE, "Russian");

        int n;

        cout << "Введите значение числа n для вычисления n-го числа последовательности Фибоначчи: ";
        cin >> n;
      
        auto start = high_resolution_clock::now(); 
        int result = getNumFibonacciLoop(n); 
        auto stop = high_resolution_clock::now(); 

        auto duration = duration_cast<nanoseconds>(stop - start); // Вычисляем время выполнения

        auto start1 = high_resolution_clock::now(); 
        int result1 = getNumFibonacciRecursion(n); 
        auto stop1 = high_resolution_clock::now();

        cout << endl;
        cout << n << "-ое число последовательности Фибоначчи: " << result1 << endl;
        cout << "Расчетное время циклом: " << duration.count() << " наносекунд" << endl;

        auto duration1 = duration_cast<nanoseconds>(stop1 - start1);
        
        cout << "Расчетное время рекурсией: " << duration1.count() << " наносекунд" << endl;

        return 0;
    }

int getNumFibonacciLoop(int n)
{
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
    return b;
}

int getNumFibonacciRecursion(int n)
{
    if (n <= 1)
    {
        return n;
    }

    return getNumFibonacciRecursion(n - 1) + getNumFibonacciRecursion(n - 2);
}
 
