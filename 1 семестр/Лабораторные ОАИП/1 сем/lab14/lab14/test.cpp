#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

void main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");
	using namespace std;

	int n; // Переменная для строк и столбцов

	cout << "Введите количевство строк и столбцов " << endl;
	scanf_s("%d", &n);
	// Обьявляем динамический двумерный массив B
	int** B = new int* [n];

	for (int i = 0; i < n; i++)
	{
		B[i] = new int[n];
	}
	// Переменные для суммы выше и ниже главной диагонали
	int sumUp = 0;
	int sumDown = 0;
                
	cout << "Массив B" << endl;
	// Выводим двумерный массив B
	for (int i = 0; i < n; i++)
	{

		cout << endl;

		for (int j = 0; j < n; j++)
		{
			B[i][j] = rand() % 15; // Случайные числа от 0 до 15

			printf("%d ", B[i][j]);

		}
	}
	// Вычисляем сумму элементов выше главной диагонали и нижней
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i < j)
			{
				sumUp += B[i][j];
			}
			if (i > j)
			{
				sumDown += B[i][j];
			}
		}
	}
	// Выводим суммы
	cout << endl;
	printf("Сумма элементов выше главной диагонали равна %d\n", sumUp);
	printf("Сумма элементов ниже главной диагонали равна %d\n", sumDown);
	// Очищаем оперативную память
	for (int i = 0; i < n; i++)
	{
		delete[] B[i];
	}

	delete[] B;
}
