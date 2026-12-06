#include <iostream> // Используем директиву для работы с вводом/выводом
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
   
    char s[256]; 

    cout << "Введите строку: ";
    gets_s(s);
    
    cout << "Удаленные кавычки " << endl;

    int size = 0;
    bool inQuotes = false;
    char* result = new char[size]; // Массив для хранения итогового результата

    // Удаляем текст который заключен в кавычки, и выводим измененный текст
    for (int i = 0;s[i]!=0;i++)
    {
        if (s[i] == '"')
        {
            inQuotes = !inQuotes;
        }
        else 
        {
            if (!inQuotes)
            {
                size++; // Увеличиваем размер массива на 1
                result[size] = s[i]; // Присваиваем новому массиву текст без кавычек

                cout << result[size];

            }
        }
    }
    return 0;
}
