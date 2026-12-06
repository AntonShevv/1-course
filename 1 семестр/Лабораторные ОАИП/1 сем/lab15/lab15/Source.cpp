#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

using namespace std;

int main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int rows; // Переменная для строк
	int cols; // Переменная для столбцов
	int number = 0;
	// Переменные для вычисления случайных чисел
	int start = -2;
	int end = 2;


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
			*(B[i] + j) = rand() % (end - start) + start; // Случайные числа от -1 до 1

			printf("%d ", *(B[i] + j));

		}

		cout << endl;

	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (B[i][j] == 0)
			{
				number++;
				break;
			}
		}

	}
	if (number != rows)
	{

		cout << "Не все строки матрицы содержат хотя бы один нулевой элемент" << endl;
		cout << "Измененная матрица " << endl;

		{
			for (int i = 0; i < rows; i++)
			{
				for (int j = 0; j < cols; j++)
				{
					if (B[i][j] < 0)
					{
						B[i][j] = 0;
					}

					printf("%d ", B[i][j]);

				}

				cout << endl;

			}
		}
	}
	else
	{
		cout << "Все строки матрицы содержат хотя бы один нулевой элемент" << endl;
	}

	// Очищаем оперативную память
	for (int i = 0; i < rows; i++)
	{
		delete[] *(B + i);
	}

	delete[] B;

	return 0;
}