/* 1. Дан файл вещественных чисел, содержащий элементы квадратной
матрицы по строкам, причем начальный элемент файла содержит значение
количества столбцов матрицы.Создать новый файл той же структуры,
содержащий k - ый столбец исходной матрицы.*/
#include <iostream>
#include <stdio.h>


using namespace std;

int main() {
    setlocale(LC_CTYPE, "Russian");
    FILE* inputFile, * outputFile;
    errno_t err;
    int colCount;

    err = fopen_s(&inputFile, "input.txt", "r");

    if (inputFile == NULL) {
        printf("Не удалось открыть файл для чтения.");
        return 1;
    }

    err = fopen_s(&outputFile, "output.txt", "w");

    if (outputFile == NULL) {
        printf("Не удалось открыть файл для записи.");
        return 1;
    }

    fscanf_s(inputFile, "%d", &colCount);

    int numberOfCol;
    cout << "Введите номер столбца (не больше 3)" << endl;
    cin >> numberOfCol;

    float num;
    for (int i = 0; i < colCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            fscanf_s(inputFile, "%f", &num);

            if (j == numberOfCol - 1)
            {
                fprintf(outputFile, "%.1f\n", num);
            }
        }
    }


    fclose(inputFile);
    fclose(outputFile);

    return 0;
}
