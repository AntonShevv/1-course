#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");
	int size, count = 0; 
	printf("Введите размер массива \n");
	scanf_s("%d", &size);
	int* a = new int[size]; // Обьявляем динамический массив a
	printf("Изначальный массив \n");
	for (int i = 0; i < size; i++) // Выполняем цикл for
	{
		a[i] = rand() % 5; // Случайные числа массива от 0 до 5
		printf(" %d", a[i]); // Выводим случайные числа массива a
	}
	cout << endl;
	for (int i = 0; i < size - 1; i++) // Выполняем цикл for
	{
		if (a[i] == a[i + 1]) // Если a[i] == a[i+1] то
		count++; // Увеличиваем счётчик пар
	}
	printf("Пар равно = %d", count); // Выводим количевство пар
}
