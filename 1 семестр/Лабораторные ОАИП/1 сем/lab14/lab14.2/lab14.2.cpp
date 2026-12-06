#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

void main()
{ 
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");
	using namespace std;

	int rows; // Переменная для строк
	int cols; // Переменная для столбцов
	// Переменные для вычисления случайных чисел
	int start = -1;
	int end = 2;

	cout << "Введите количевство строк " << endl;
	cin >> rows;
	cout << "Введите количевство столбцов " << endl;
	cin >> cols;
	// Обьявляем динамический двумерный массив B
	int** B = new int* [rows];

	for (int i = 0; i < rows; i++)
	{
		*(B+i) = new int[cols];
	}


	cout << "Массив B" << endl;
	// Выводим двумерный массив B
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			*(B[i]+j) = rand() % (end - start) + start; // Случайные числа от -1 до 1

			printf("%d ", *(B[i] + j));

		}

		cout << endl;

	}
	// Переменные для нахождения первого столбца, все элементы которого равны нулю
	int column = 0;
	bool found = false;
	bool zero = true;
	// Находим номер первого столбца, все элементы которого равны нулю
	for (int j = 0; j < cols; j++)
	{
		for (int i = 0; i < rows; i++)
		{
			if (*(B[i] + j) != 0)
			{
				zero = false;
				break;
			}
		}

		if (zero)
		{
			column = (j + 1);
			found = true;
			break;
		}
		zero = true;
	}

	cout << endl;
	// Выводим,если found,номер столбца column, все элементы которого равны нулю
	if (found)
	{

		cout << "Номер столбца, все элементы которого равны нулю " << column << endl;

	}
	// Иначе выводим что нету столбца
	else
	{

		cout << "В матрице нет столбца, все элементы которого равны нулю" << endl;

	}

	cout << endl;
	cout << "Измеменная матрица" << endl;

	column--; // Уменьшаем номер столбца на 1

	// Меняем знаки элементов строки с номером column на противоположные и выводим измененную матрицу
	for (int i = 0; i < rows; i++)
	{

		for (int j = 0; j < cols; j++)
		{
			if (i == column)
			{

				*(B[i] + j) = -*(B[i] + j);

			}

			printf("%d ", *(B[i] + j));

		}
		cout << endl;
	}
	// Очищаем оперативную память
	for (int i = 0; i < rows; i++)
	{
		delete[] *(B+i);
	}

	delete[] B;

}
