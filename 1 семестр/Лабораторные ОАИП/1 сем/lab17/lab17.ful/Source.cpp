#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем дирирективу для работы с time
#include <cmath> // Используем библиотеку для использования функции fabs()

using namespace std;

void processArray(int* A, int size, int& num, int& min, int& count) { // функция для 1 задания
    
    num = 0;
    min = A[0]; // Пусть минимальный будет 0 элемент массива
    count = 0;
    // Находим последний минимальный элемент массива и его номер
    for (int i = 0; i < size; i++) {
        if (*(A + i) < min) {
            num = i;
            min = *(A + i);
            num++;
        }
    }
    // Находим количество отрицательных элементов после последнего минимального
    for (int i = num; i < size; i++) {
        if (*(A + i) < 0) {
            count++;
        }
    }
}

void processMatrix(int** B, int rows, int cols) { // функция для 2 задания
    bool answer = false;
    int number = 0;
    // Проверяем все ли столбцы матрицы содержат хотя бы один положительный элемент
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            // Если в каком-то столбце есть отрицательный элемент то мы запоминаем его номер и выходим из цикла
            if (B[i][j] < 0) 
            {
                answer = true;
                number = j;
                break;
            }
        }
        if (answer) 
        {
            break;
        }
    }
    
    if (!answer) // Если !answer то мы выводим сообщение
    {
        cout << "Все столбцы матрицы содержат хотя бы одно положительное число" << endl;
    }
    else // Иначе меняем в первом столбце, не удовлетворяещем условию, все отрицательные элементы их модулями
    {
        cout << "Номер первого столбца где есть хотя бы один отрицательный элемент " << number + 1 << endl;
        for (int j = number; j <= number; j++) {
            for (int i = 0; i < rows; i++) {
                if (B[i][j] < 0) {
                    B[i][j] = abs(B[i][j]); // Элементу матрицы присваиваем его модуль
                }
            }
        }
        // Выводим изменную матрицу
        cout << "Измененная матрица" << endl;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                printf("%d ", B[i][j]);
            }
            cout << endl;
        }
    }
}

int main() {
    srand(time(NULL));
    setlocale(LC_CTYPE, "Russian");

    int size;
    int rows;
    int cols;

    cout << "Введите размер массива" << endl;
    cin >> size;
    int* A = new int[size]; // Обьявляем динамический массив A размера size
    cout << "Массив A" << endl;
    // Вводим значения массива
    for (int i = 0; i < size; i++) {
        cout << "Введите " << i + 1 << ' ' <<  "элемент массива " << endl;
        cin >> *(A + i);
    }

    int num, min, count;
    processArray(A, size, num, min, count); // Вызываем функцию для 1 задания
    cout << "Последний минимальный элемент массива " << min << endl;
    cout << "Количество отрицательных элементов, которые находятся после последнего минимального " << count << endl;
    processArray(A, size, num, min, count); // Вызываем функцию для 1 задания
    cout << "Последний минимальный элемент массива " << min << endl;
    cout << "Количество отрицательных элементов, которые находятся после последнего минимального " << count << endl;
 
    delete[] A; // Очищаем оперативную память 

    cout << "Введите количествво строк " << endl;
    cin >> rows;
    cout << "Введите количество столбцов " << endl;
    cin >> cols;
    // Обьявляем динамический двумерный массив B
    int** B = new int* [rows];
    for (int i = 0; i < rows; i++) {
        *(B + i) = new int[cols];
    }
    // Выводим значения элементов матрицы
    cout << "Массив B" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            B[i][j] = rand() % 26 - 5; // Используем случайные числа
            printf("%d ", B[i][j]);
        }
        cout << endl;
    }

    processMatrix(B, rows, cols);; // Вызываем функцию для 2 задания
    // Очищаем оперативную память 
    for (int i = 0; i < rows; i++) {
        delete[] * (B + i);
    }
    delete[] B;

    return 0;
}
