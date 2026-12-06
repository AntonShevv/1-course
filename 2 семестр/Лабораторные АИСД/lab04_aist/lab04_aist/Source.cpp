#include <iostream>
#include <ctime>

using namespace std;

void BubbleSorting(int* A, int size);
void ShowArray(int* A, int size);

void main()
{
	srand(time(NULL));
	setlocale(LC_CTYPE, "Russian");
	int n;

	cout << "Введите число участников < 10000 " << endl;
	cin >> n;

	if (n > 10000 || n < 0)
	{
		cout << "Вы ввели некорректное число участников " << endl;
		exit(0);
	}

	int* results = new int[n];

	for (int i = 0; i < n; i++)
	{
		results[i] = rand() % 100;
	}

	cout << "Результаты участников " << endl;

	ShowArray(results, n);

	cout << endl;
	cout << "Результаты участников отсортированные по убыванию ";

	BubbleSorting(results, n);

	cout << endl;

	ShowArray(results, n);

	cout << endl;

	int count = 0;
	int temp = 0;
	int numMedalists = 0;

	for (int i = 0; i < n; i++)
	{
		if (results[i] > results[i+1])
		{
			count++;
		}
		if (count == 3)
		{
			temp = results[i];
			break;
		}
	}
	for (int i = 0; i < n; i++)
	{
		if (temp <= results[i]) // Проверка для определения количества медалистов
		{
			numMedalists++;
		}
		else
		{
			break;
		}
	}

	cout << "Число медалистов получивших диплом не хуже 3 степени = " <<  numMedalists << endl;

	delete[] results;
}


void BubbleSorting(int* A, int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size - 1; j++)
		{
			if (A[j] < A[j + 1])
			{
				int temp = A[j];
				A[j] = A[j + 1];
				A[j + 1] = temp;
			}
		}
	}
}

void ShowArray(int* A, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << A[i] << ' ';
	}
}