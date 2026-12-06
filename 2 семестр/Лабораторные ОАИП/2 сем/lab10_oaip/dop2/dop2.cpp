#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void generateNumbers(int* arr, int length, string curr, int A)
{
    if (curr.size() == A)
    {
        cout << curr << endl;
        return;
    }

    for (int i = 0; i < length; ++i)
    {
        generateNumbers(arr, length, curr + to_string(arr[i]), A);
    }
}

int main()
{
    setlocale(LC_CTYPE, "Russian");

    int A;
    cout << "Введите цифру A: ";
    cin >> A;

    int* arr = new int[A + 1]; // Выделение памяти под массив

    for (int i = 0; i <= A; ++i)
    {
        arr[i] = i;
    }

    ofstream FILE("FILE.txt");

    FILE.open("FILE.txt");

    if (!FILE.is_open())
    {
        cout << "Ошибка открытия файла!" << endl;
    }
    else
    {
        generateNumbers(arr, A + 1, "", A);
        cout << "Числа успешно записаны в файл FILE.txt" << endl;
        FILE.close();
    }

    delete[] arr; // Освобождение выделенной памяти

    return 0;
}
