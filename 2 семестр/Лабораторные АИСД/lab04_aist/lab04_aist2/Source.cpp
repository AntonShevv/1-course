#include <ctime>
#include <iostream>

using namespace std;

void BubbleSorting(int* A, int size);
void ShowArray(int* A, int size);

void main()
{
	srand(time(NULL));
	setlocale(LC_CTYPE, "Russian");
	int n;

	cout << "Введите число товаров < 10000 " << endl;
	cin >> n;

	if (n > 10000 || n < 0)
	{
		cout << "Вы ввели некорректное число товаров " << endl;
		exit(0);
	}

	int* costs = new int[n];

	for (int i = 0; i < n; i++)
	{
		costs[i] = rand() % 100;
	}

	cout << "Цены товаров " << endl;

	ShowArray(costs, n);

	BubbleSorting(costs, n);

	cout << endl;
	cout << "Цены отсортированные по убыванию " << endl;

	ShowArray(costs, n);

	int* result = new int[n]; // Массив для получения корректных порядков
	int left = 0;
	int right = n - 1;
	int maxSum = 0; // Для суммы

	for (int i = 0; i < n; i++)
	{
		if (i % 2 == 0)
		{
			result[i] = costs[left];
			maxSum += costs[left];
			left++;
		}
		else
		{
			result[i] = costs[right];
			right--;
		}
	}

	costs = result;

	cout << endl;
	cout << "Измененные порядки у цен" << endl;

	ShowArray(costs, n);

	cout << endl;

	cout << "Максимальная сумма в чеке = " << maxSum << endl;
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