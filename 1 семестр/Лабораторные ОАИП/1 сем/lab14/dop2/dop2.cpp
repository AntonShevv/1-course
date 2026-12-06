#include <iostream> // Используем директиву для работы с вводом/выводом

void main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;

	int n; // Переменная для строк и столбцов

	cout << "Введите порядок матрицы n " << endl;
	scanf_s("%d", &n);
	// Обьявляем динамический двумерный массив L
	int** L = new int* [n];

	for (int i = 0; i < n; i++)
	{
		L[i] = new int[n];
	}

	
	// Находим ячейки латинского квадрата L
	int k = 3;

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i == 0)
			{
				L[i][j] = j + 1;
			}
			else
			{
				L[i][j] = L[i - 1][(j + k) % n];
			}
		}
	}
	cout << "Латинский квадрат L" << endl;
	// Выводим латинский квадрат L
	for (int i = 0; i < n; i++)
	{
		cout << endl;
		for (int j = 0; j < n; j++)
		{
			printf("%d ", L[i][j]);

		}
	}
	// Очищаем оперативную память с помощью delete
	for (int i = 0; i < n; i++)
	{
		delete[] L[i];
	}

	delete[] L;

}



