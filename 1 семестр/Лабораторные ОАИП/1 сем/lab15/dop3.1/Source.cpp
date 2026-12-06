#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

using namespace std;

void main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int* A;
	int size;
	int count = 0;
	int start = -10;
	int end = 10;
	int num = 0;
	int sum = 0;

	cout << "Введите размер массива" << endl;
	cin >> size;


	if (!(A = (int*)malloc(size * sizeof(int))))
	{
		puts("Недостаточно памяти");
		return;
	}

	printf("Исходный массив \n");

	for (int i = 0; i < size; i++)
	{
		*(A + i) = rand() % (end - start) + start; // Случайные числа от -1 до 1
		printf("%d ", *(A + i));
	}

	for (int i = 0; i < size; i++)
	{
		if (*(A + i) > 0)
		{
			count++;
		}
		if (*(A + i) == 0)
		{
			num = i;
		}
	}

	cout << endl;
	cout << "Количество положительных элементов массива = " << count << endl;

	if (num != 0)
	{

		for (int i = num + 1; i < size; i++)
		{
			sum = sum + *(A + i);
		}

		cout << "Номер последнего нулевого элемента " << num + 1 << endl;
		cout << "Сумма элементов массива, расположенных после последнего элемента, равного нулю = " << sum << endl;

	}
	else
	{
		cout << "В массиве нет нулевых элементов" << endl;
	}

	free(A);     //освобождение динамической памяти+
}
