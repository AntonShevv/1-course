#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

using namespace std;

void main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	float* A;
	int size;
	int i = 0;
	float c;
	int count = 0;
	int num = 0;
	int start = -20;
	int end = 20;
	float sum = 0;

	cout << "Введите размер массива" << endl;
	cin >> size;
	cout << "Введите число c " << endl;
	cin >> c;

	if (!(A = (float*)malloc(size * sizeof(float))))
	{
		puts("Недостаточно памяти");
		return; 
	}

	printf("Исходный массив \n", i + 1);

	for (int i = 0; i < size; i++)
	{
		*(A + i) = rand() % (end - start) + start; // Случайные числа от -1 до 1
		printf("%5.1f ", *(A + i));
	}

	for (int i = 0; i < size; i++)
	{
		if (*(A+i) < c)
		{
			count++;
		}
		if (*(A + i) < 0)
		{
			num = i;
		}
	}


	for (int i = num + 1; i < size; i++)
	{
		sum = sum + *(A + i);
	}

	cout << endl;
	cout << "Количевство чисел меньше заданного числа c = " << count << endl;
	cout << "Номер последнего отрицательного числа " << num + 1 << endl;
	cout << "Сумма целых частей элементов массива, расположенных после последнего отрицательного элемента = " << sum << endl;

	free(A);     //освобождение динамической памяти
}
