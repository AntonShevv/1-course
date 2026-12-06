#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

void main()
{
	srand(time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");
	using namespace std;

	int n; // Переменная для строк и столбцов

	cout << "Введите количевство строк и столбцов " << endl;
	cin >> n;
	// Обьявляем динамический вещественный двумерный массив B
	float** B = new float* [n];

	for (int i = 0; i < n; i++)
	{
		B[i] = new float[n];
	}
	// Выводим вещественный двумерный массив B
	cout << "Массив B" << endl;

	for (int i = 0; i < n; i++)
	{

		cout << endl;

		for (int j = 0; j < n; j++)
		{
			B[i][j] = rand() % 200 / 10.0; // Используем случайные вещественные числа от 0.0 до 19.9

			printf("%5.1f ", B[i][j]);

		}

	}
	cout << endl;

	int maxj = 0;
	int maxk = 0;
	float temp = 0;
	// Переставляем элементы квадратной вещественной матрицы
	for (int i = 0; i < n; i++)
	{

		float max = B[i][i];
		maxj = i;
		maxk = i;

		for (int j = 0; j < n; j++)
		{
			for (int k = 0; k < n; k++)
			{
				if (B[j][k] > max)
				{
					if ((j == k && j <= i) && i !=0)
					{
						continue;
					}
					maxj = j;
					maxk = k;
					max = B[j][k];
				}
			}
		}

		temp = B[i][i];
		B[i][i] = max;
		B[maxj][maxk] = temp;
	}
	cout << endl;
	cout << "Преобразованная матрица " << endl;
	// Выводим преобразованную матрицу B
	for (int i = 0; i < n; i++)
	{

		cout << endl;

		for (int j = 0; j < n; j++)
		{

			printf("%5.1f ", B[i][j]);

		}
	}
	// Очищаем оперативную память
	for (int i = 0; i < n; i++)
	{
		delete[] B[i];
	}

	delete[] B;

}
