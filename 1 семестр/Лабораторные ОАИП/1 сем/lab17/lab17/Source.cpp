#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

using namespace std;

int main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int rows; // Переменная для строк
	int cols; // Переменная для столбцов
	// Переменные для вычисления случайных чисел
	int number = 0;
	bool answer = false;
	int start = -5;
	int end = 20;

	cout << "Введите количевство строк " << endl;
	cin >> rows;
	cout << "Введите количевство столбцов " << endl;
	cin >> cols;

	// Обьявляем динамический двумерный массив B
	int** B = new int* [rows];

	for (int i = 0; i < rows; i++)
	{
		*(B + i) = new int[cols];
	}


	cout << "Массив B" << endl;
	// Выводим двумерный массив B
	for (int i = 0; i < rows; i++)
	{

		for (int j = 0; j < cols; j++)
		{
			B[i][j] = rand() % (end - start) + start - 1;
			printf("%d ", B[i][j]);
		}

		cout << endl;

	}

	for (int j = 0; j < cols; j++)
	{
		for (int i = 0; i < rows; i++)
		{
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

	if (!answer)
	{
		cout << "Все столбцы матрицы содержат хотя бы одно положительное число" << endl;
	}
	else
	{ 
	cout << "Номер " << number << endl;
	for (int j = number; j <= number; j++)
	{
		for (int i = 0; i < rows; i++)
		{
			if (B[i][j] < 0)
			{
				B[i][j] = fabs(B[i][j]);
			}
		}
		cout << "Измененная матрица" << endl;
		for (int i = 0; i < rows; i++)
		{

			for (int j = 0; j < cols; j++)
			{

				printf("%d ", B[i][j]);
			}

			cout << endl;

		}
	}

		// Очищаем оперативную память
		for (int i = 0; i < rows; i++)
		{
			delete[] * (B + i);
		}

		delete[] B;
	}
}

