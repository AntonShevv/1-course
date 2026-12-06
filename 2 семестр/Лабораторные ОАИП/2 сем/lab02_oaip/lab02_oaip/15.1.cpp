#include <iostream>
#include <stdio.h>

using namespace std;

int main() {
    setlocale(LC_CTYPE, "Russian");
    FILE* F1, * F2;
    errno_t err;
    char line[100];
    int k, lineNum = 0;
    int countOfString = 0;

    err = fopen_s(&F1,"F1.txt", "r");
    if (F1 == NULL) {
        perror("Ошибка при открытии файла F1");
        return 1;
    }

    err = fopen_s(&F2,"F2.txt", "w");
    if (F2 == NULL) {
        perror("Ошибка при открытии файла F2");
        fclose(F1);
        return 1;
    }


    printf("Введите номер строки k (начиная с 1): ");
    scanf_s("%d", &k);

    if (k < 0)
    {
        cout << "Вы ввели некорректное число строк" << endl;
        exit(0);
    }


    while (fgets(line, sizeof(line), F1) != NULL) 
    {
        lineNum++;
        if (lineNum >= k && lineNum < k + 4) 
        {
            countOfString++;
            fprintf(F2, "%s", line);
        }
    }

    printf("Успешно скопировано %d строк из файла F1 в файл F2\n", countOfString);

    fclose(F1);
    fclose(F2);

    return 0;
}
