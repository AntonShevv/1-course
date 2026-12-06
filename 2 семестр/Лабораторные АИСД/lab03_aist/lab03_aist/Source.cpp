#include <iostream>
#include <ctime>
#include <stdio.h>
#include <chrono>

using namespace std;
using namespace chrono;

void ChoiceSorting(int* A, int size);
void ShellSorting(int* A, int size);
void BubbleSorting(int* A, int size);
void QuickSort(int* A, int size);
void CopyArray(int* A, int* B, int size);
void ShowArray(int* A, int size);

int main()
{
	srand(time(NULL));
	setlocale(LC_CTYPE, "Russian");
	long int n;

	cout << "Введите размер массива A " << endl;
	cin >> n;

	int* A = new int[n];

	for (int i = 0; i < n; i++)
	{
		A[i] = rand() % 100;
	}

	cout << "Массив A" << endl;

	ShowArray(A, n);

	cout << endl;

	int* B = new int[n];

	CopyArray(B, A, n);

	auto start = high_resolution_clock::now(); // Запускаем таймер
	BubbleSorting(B, n);
	auto stop = high_resolution_clock::now(); // Останавливаем таймер

	auto duration = duration_cast<nanoseconds>(stop - start); // Вычисляем время выполнения

	cout << endl;
	cout << "Массив B отсортированный пузырьком " << endl;

	ShowArray(B, n);

	cout << "\nВремя выполнения сортировки " << duration.count() << " nanosecond(s)\n";

	int* C = new int[n];

	CopyArray(C, A, n);

	auto start1 = high_resolution_clock::now(); // Запускаем таймер
	ShellSorting(C, n);
	auto stop1 = high_resolution_clock::now(); // Останавливаем таймер

	auto duration1 = duration_cast<nanoseconds>(stop1 - start1); // Вычисляем время выполнения
;
	cout << endl;
	cout << "Массив C отсортированный методом ШЕлла " << endl;

	ShowArray(C, n);

	cout << "\nВремя выполнения сортировки " << duration1.count() << " nanosecond(s)\n";

	int* D = new int[n];

	CopyArray(D, A, n);


	auto start2 = high_resolution_clock::now(); // Запускаем таймер
	ChoiceSorting(D, n);
	auto stop2 = high_resolution_clock::now(); // Останавливаем таймер

	auto duration2 = duration_cast<nanoseconds>(stop2 - start2); // Вычисляем время выполнения
	

	cout << endl;
	cout << "Массив D отсортированный выбором " << endl;

	ShowArray(D, n);

	cout << "\nВремя выполнения сортировки " << duration2.count() << " nanosecond(s)\n";

	int* E = new int[n];

	CopyArray(E, A, n);

	auto start3 = high_resolution_clock::now(); // Запускаем таймер
	QuickSort(E, n);
	auto stop3 = high_resolution_clock::now(); // Останавливаем таймер

	auto duration3 = duration_cast<nanoseconds>(stop3 - start3); // Вычисляем время выполнения

	cout << endl;
	cout << "Массив E отсортированный быстрой сортировкой " << endl;

	ShowArray(E, n);

	cout << "\nВремя выполнения сортировки " << duration3.count() << " nanosecond(s)\n";

	delete[] A;
	delete[] B;
	delete[] C;
	delete[] D;
	delete[] E;
}

void CopyArray(int* A, int* B, int size)
{
	for (int i = 0; i < size; i++)
	{
		A[i] = B[i];
	}
}

void ShowArray(int* A, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << A[i] << ' ';
	}
}

void ChoiceSorting(int* A, int size)
{
	int min = 0; 

	for (int i = 0; i < size; i++)
	{
		min = i; 
	
		for (int j = i + 1; j < size; j++)
		{
			min = (A[j] < A[min]) ? j : min;
		}
	
		if (i != min)
		{
			int temp = A[i];
			A[i] = A[min];
			A[min] = temp;
		}
	}
}

int i, j, n, d, count;

void ShellSorting(int* A, int size)
{

	d = size;
	d = d / 2;
	while (d > 0)
	{
		for (i = 0; i < size - d; i++)
		{
			j = i;
			while (j >= 0 && A[j] > A[j + d])
			{
				::count = A[j];
				A[j] = A[j + d];
				A[j + d] = ::count;
				j--;
			}
		}
		d = d / 2;
	}
}

void BubbleSorting(int* A, int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size - 1; j++)
		{
			if (A[j] > A[j + 1])
			{
				int temp = A[j];
				A[j] = A[j + 1];
				A[j + 1] = temp;
			}
		}
	}
} 

void QuickSort(int* A, int size) {
	
	int i = 0;
	int j = size - 1;
	int mid = A[size / 2];

	do {
		//Пробегаем элементы, ищем те, которые нужно перекинуть в другую часть
		//В левой части массива пропускаем(оставляем на месте) элементы, которые меньше центрального
		while (A[i] < mid) {
			i++;
		}
		//В правой части пропускаем элементы, которые больше центрального
		while (A[j] > mid) {
			j--;
		}

		//Меняем элементы местами
		if (i <= j) {
			int temp = A[i];
			A[i] = A[j];
			A[j] = temp;

			i++;
			j--;
		}
	} while (i <= j);

	if (j > 0) {
		//"Левый кусок"
		QuickSort(A, j + 1);
	}
	if (i < size) {
		//"Правый кусок"
		QuickSort(&A[i], size - i);
	}
}



