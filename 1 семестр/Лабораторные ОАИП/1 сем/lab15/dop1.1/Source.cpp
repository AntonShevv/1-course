#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time

using namespace std;

void main()
{
	srand(time(NULL));  // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	float* A;
	int size;
	int i = 0;;

	float sum = 0;
	float tyr = 1;
	int num = 0;
	int start = -10;
	int end = 10;

	cout << "Введите размер массива" << endl;
	cin >> size;


	if (!(A = (float*)malloc(size * sizeof(float))))
	{
		puts("Недостаточно памяти");
		return;
	}
	
	printf("Исходный массив \n", i + 1);

	for (int i = 0; i < size; i++)
	{
		*(A + i) = rand() % (end-start)+ start / 1.0; // Случайные числа  я не знааю как с флоат и отрицательный 
		printf("%5.1f ", *(A + i));
	}

	float min = A[0];

	for (int i = 0; i < size; i++)
	{
	
		if (*(A + i) > 0)
		{
			tyr = (tyr) * (*(A + i));
		}
		if (*(A + i) < min)
		{
			num = i; 
			min = *(A + i);
		}
	}
	for (int i = 0; i < num; i++)
	{
		sum = sum + *(A + i);
		
	}

	cout << endl;
	cout << "Произведение положительных элементов массива " << tyr << endl;
	cout << "Номер минимального элемента " << num + 1 << endl;
	cout << "Сумма элементов массива, расположенных до минимального элемента " << sum << endl;

	free(A);     //освобождение динамической памяти
}
