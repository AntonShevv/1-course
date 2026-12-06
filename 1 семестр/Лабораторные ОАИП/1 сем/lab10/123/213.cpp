#include <iostream>
int main()
{
	using namespace std;
	setlocale(LC_ALL, "RUS");
	int i, size;
	int start = -60, end = 99;
	int counter = 0;
	int k = 3;
	printf("Введите размер массива \n");
	scanf_s("%d", &size);
	int* a = new int[size];
	printf("Изначальный массив \n");
	srand((unsigned)time(NULL));
	for (i = 0; i < size; i++)
	{
		a[i] = rand() % (end - start + 1) + start;
		printf(" %d", a[i]);
	}
	cout << endl;
	cout << "Удаляем элементы массива,индексы которых кратны 3:" << endl;
	for (i = 0; i < size; i++)
	{
		if (i % 3 == 0)
		{
			k = 0;
			for (i = 1; i < size; i++)
			{
				if ((i + k) % 3 == 0)
				{
					k++;
					size--;
				}
				a[i] = a[i + k];
				printf("%d\n", a[i]);
			}
		}
	}
	cout << "Вставляем после отриц. элементов 10:" << endl;
	for (i = 0; i < size; i++)
	{
		if (a[i] < 0)
		{
			a[i + 1] = 10;
			size++;
		}
		printf(" %d\n", a[i]);
	}
}