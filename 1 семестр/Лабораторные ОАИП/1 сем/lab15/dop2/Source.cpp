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
	int num = 0;
	int count = 0;




	cout << "Введите количевство строк " << endl;
	cin >> rows;
	cout << "Введите количевство столбцов " << endl;
	cin >> cols;

	bool number = false;

	// Обьявляем динамический двумерный массив B
	int** B = new int* [rows];

	for (int i = 0; i < rows; i++)
	{
		*(B + i) = new int[cols];
	}

	int* A = new int[rows * cols];
	int* C = new int[rows * cols];



	cout << "Массив B" << endl;
	// Выводим двумерный массив B
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			*(B[i] + j) = rand() % 20; // Случайные числа от -1 до 1

			printf("%d ", *(B[i] + j));

		}

		cout << endl;

	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (*(B[i] + j) == 0)
			{
				number = false;
				break;
			}
			else
			{
				number = true;
			}
		}
		if (number)
		{
			count++;
		}
	}

	int ai = 0;
	int ci = 0;

	bool numIsExist = false;

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{

			numIsExist = false;

			for (int k = 0; k < ai; k++)
			{
				if (*(A + k) == *(B[i] + j))
				{
					*(C + ci) = *(B[i] + j);
					ci++;
					numIsExist = true;
				}
			}
			if (!numIsExist)
			{
				*(A + ai) = *(B[i] + j);
				ai++;
			}

		}
	}

	int max = C[0];

	for (int i = 0; i < ci; i++)
	{
		if (*(C + i) > max)
		{
			max = *(C + i);
		}

	}
	cout << endl;
	cout << "Количество строк, не содержащих ни одного нулевого элемента = " << count << endl;
	cout << "Максимальное из чисел, встречающихся в заданной матрице более одного раза =  " << max << endl;
	for (int i = 0; i < rows; i++)
	{
		delete[] * (B + i);
	}

	delete[] B;
	delete[] C;
	delete[] A;


}

