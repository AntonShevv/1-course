#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

using namespace std;

void main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");


	int size;
	int num = 0;
	int start = -10;
	int end = 10;
	int count = 0;

	cout << "Введите размер массива" << endl;
	cin >> size;

	int* A = new int[size];

	for (int i = 0; i < size; i++)
	{
		*(A + i) = rand() % (end - start) + start + 1;
		printf("%d ", *(A + i));
	}

	int min = A[0];

	for (int i = 0; i < size; i++)
	{
		if (*(A + i) < min)
		{
			num = i;
			min = *(A + i);
			num++;
		}
	}
	for (int i = num; i < size; i++)
	{
		if (*(A + i) < 0)
		{
			count++;
		}

	}

	cout << endl;
	cout << "Номер последнего минимального элемента " << num++ << endl;
	cout << "Сам элемент " << min << endl;
	cout << "Количество отрицательных элементов, которые находятся после последнего минимального " << count << endl;

	delete[] A;
}
