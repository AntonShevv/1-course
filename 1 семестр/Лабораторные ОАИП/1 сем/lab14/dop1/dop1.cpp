#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

void main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");
	using namespace std;

	int n; // Переменная для строк и столбцов

	cout << "Введите порядок матрицы (2n) " << endl;
	scanf_s("%d", &n);
	// Обьявляем динамический двумерный массив B порядка 2n
	int** B = new int* [2 * n];
	

	for (int i = 0; i < 2 * n; i++)
	{
		B[i] = new int[2 * n];
	}
	// Переменные для вычисления случайных чисел
	int start = -10;
	int end = 10;

	cout << "Массив B" << endl;
	// Выводим двумерный массив  B порядка 2n
	for (int i = 0; i < 2 * n; i++)
	{

		cout << endl;

		for (int j = 0; j < 2 * n; j++)
		{
			B[i][j] = rand() % (end - start + 1) + start; // Случайные числа от - 10 до 10

			printf("%d ", B[i][j]);

		}
	}

	cout << endl;
	cout << "Новая матрица" << endl;
	// Обьявляем динамический двумерный массив C порядка 2n
	int** C = new int* [2 * n];

	for (int i = 0; i < 2 * n; i++)
	{
		C[i] = new int[2 * n];
	}
	// Заполняем  новую матрицу C нулями
	for (int i = 0; i < 2 * n; i++)
	{
		for (int j = 0; j < 2 * n; j++)
		{
			C[i][j] = 0;
		}
	}
	// Переставляем блоки в новой матрице C
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			//Переставляем верхний левый блок и нижний правый крест-накрест
			C[i][j] = B[n + i][n + j];
			C[n + i][n + j] = B[i][j];
			//Переставляем верхний правый блок и нижний левый крест-накрест
			C[n + i][j] = B[i][j + n];
			C[i][j + n] = B[i + n][j];
		}
	}
	// Выводим новую матрицу C
	for (int i = 0; i < 2 * n; i++)
	{
		cout << endl;
		for (int j = 0; j < 2 * n; j++)
		{
			printf("%d ", C[i][j]);
		}
	}
	// Очищаем оперативную память динамического массива B
	for (int i = 0; i < 2 * n; i++)
	{
		delete[] B[i];
	}

	delete[] B;
	// Очищаем оперативную память динамического массива C
	for (int i = 0; i < 2 * n; i++)
	{
		delete[] C[i];
	}

	delete[] C;
}

