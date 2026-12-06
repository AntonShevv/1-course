#include <stdio.h>

int main() {
    FILE* file1, * file2;
    char filename1[] = "F1.txt";
    char filename2[] = "F2.txt";
    char line[100];
    int k, count = 0;

    // Открываем файл F1 для чтения
    file1 = fopen_s(&filename1, "r");
    if (file1 == NULL) {
        printf("Не удается открыть файл %s\n", filename1);
        return 1;
    }

    // Открываем файл F2 для записи
    file2 = fopen(filename2, "w");
    if (file2 == NULL) {
        printf("Не удается открыть файл %s\n", filename2);
        return 1;
    }

    // Считываем целое число k с клавиатуры
    printf("Введите целое число k: ");
    scanf("%d", &k);

    // Считываем строки из файла F1 и записываем их в файл F2 начиная с номера k до k + 3
    while (fgets(line, sizeof(line), file1)) {
        count++;
        if (count >= k && count < k + 4) {
            fprintf(file2, "%s", line);
        }
    }

    // Закрываем файлы
    fclose(file1);
    fclose(file2);

    printf("Операция выполнена успешно. Строки с %d по %d скопированы из F1 в F2\n", k, k + 3);

    return 0;
}
