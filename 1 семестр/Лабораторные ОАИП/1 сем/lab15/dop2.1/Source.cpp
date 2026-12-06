#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

using namespace std;

void main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	float* A;
	int size;
	float sum = 0;
	float average = 0;
	int count = 0;

	cout << "Введите размер массива" << endl;
	cin >> size;


	if (!(A = (float*)malloc(size * sizeof(float))))
	{
		puts("Недостаточно памяти");
		return;
	}

	printf("Исходный массив \n");

	for (int i = 0; i < size; i++)
	{
		*(A + i) = rand() % 200 / 20.0; // Случайные числа от -1 до 1
		printf("%5.1f ", *(A + i));
	}


	for (int i = 0; i < size; i++)
	{
		sum = sum + *(A + i);
	}

	average = sum / size;

	for (int i = 0; i < size; i++)
	{
		
		if (*(A + i) > average)
		{
			count++;
		}
	}

	cout << endl;
	cout << "Среднее арифметическое всех элементов массива " << average << endl;
	cout << "Количество элементов массива, больших среднего арифметического равно " << count << endl;

	free(A);     //освобождение динамической памяти+
}
