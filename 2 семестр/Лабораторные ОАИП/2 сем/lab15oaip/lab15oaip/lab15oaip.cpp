#include <iostream>
#include <ctime>
#include <stdio.h>
#include <chrono>

using namespace std;
using namespace chrono;

void BubbleSorting(int* A, int size);
void CopyArray(int* A, int* B, int size);
void ShowArray(int* A, int size); 
void FillArray(int* A, int size);
int GetMax(int* A, int size);

void main()
{
	setlocale(LC_CTYPE, "rus");
	srand(time(NULL));

	short size;
	cout << "Введите размеры массивов " ; 
	cin >> size;

	int* A = new int[size];

	FillArray(A, size);

	cout << "Массив A ";

	ShowArray(A, size);

	int* B = new int[size];

	FillArray(B, size);

	cout << "Массив B " ;

	ShowArray(B, size);

	int max = GetMax(B, size);

	int count = 0;

	int* tempArr = new int [size];


	for (int i = 0; i < size; i++)
	{
		if (A[i] < max)
		{
			tempArr[i] = A[i];
			count++;
		}
		else
			continue;
	}

	cout << endl;
	cout << "Максимальный элемент в массиве В " << max;

	int* C = new int[count];


	for (int i = 0; i < count; i++)
		C[i] = tempArr[i];


	BubbleSorting(C, count);

	cout << endl;
	cout << "Массив C отсортированный по убыванию ";
	ShowArray(C, count);
	
	delete[] A;
	delete[] B;
	delete[] C;
	delete[] tempArr;
}


int GetMax(int* A, int size)
{
	int max = A[0];

	for (int i = 0; i < size; i++)
	{
		if (A[i] > max)
			max = A[i];
	}

	return max;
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

void FillArray(int* A, int size)
{
	int start = -100;
	int end = 100;

	for (int i = 0; i < size; i++)
	{
		A[i] = rand() % (start - end) + start;
	}

	cout << endl;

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
