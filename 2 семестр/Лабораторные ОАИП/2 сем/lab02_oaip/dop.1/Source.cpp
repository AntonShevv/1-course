#include <iostream>
#include <stdio.h>

int main() {
    setlocale(LC_CTYPE, "Russian");
 
    errno_t err;
    FILE* fileF;
    err = fopen_s(&fileF,"f.txt", "r");
    if (fileF == NULL) {
        perror("Ошибка открытия файла f.txt");
        return 1;
    }

    FILE* fileG;
    err = fopen_s(&fileG,"g.txt", "w");
    if (fileG == NULL) {
        perror("Ошибка открытия файла g.txt");
        fclose(fileF);
        return 1;
    }

    int currentNum, prevNum = 0;
    while (fscanf_s(fileF, "%d", &currentNum) == 1) {
        if (currentNum != prevNum) {
            fprintf_s(fileG, "%d\n", currentNum);
            prevNum = currentNum;
        }
    }

    fclose(fileF);
    fclose(fileG);

    printf("Уникальные числа из файла f записаны в файл g.\n");

    return 0;
}
