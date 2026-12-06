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
	int start = -10;
	int end = 10;
	int row = 0;
	int sum = 0;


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

	// ТАм сложно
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

			if (B[i][j] > 0)
			{
				number = true;
			}
			if (B[i][j] < 0 || B[i][j] == 0)
			{
				number = false;
				break;
			}

		}
		if (number)
		{

			printf("Номер строки все элементы которой положительны %d\n", row = i += 1);

			for (int j = 0; j < cols; j++)
			{
				sum = sum + B[row-1][j];
			}
			break;
		}
	}
	if (!number)
	{
		printf("В матрице нету строки все элементы которой положительны \n");
	}
	
	cout << "Сумма " << sum << endl;
	cout << "Измененая матрица " << endl;

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			B[i][j] = B[i][j] - sum;

			printf("%d ", *(B[i] + j));

		}

		cout << endl;

	}
	// Очищаем оперативную память
	for (int i = 0; i < rows; i++)
	{
		delete[] *(B + i);
	}

	delete[] B;

	return 0;

}
