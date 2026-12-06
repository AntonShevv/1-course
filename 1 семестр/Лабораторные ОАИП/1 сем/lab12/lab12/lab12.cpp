#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time
void main()
{
	using namespace std;
	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int maxF = 0;
	int size;
	bool answer = false;

	cout << "Введите размеры массивов F и D " << endl;
	cin >> size;

	int* F = new int[size]; // Обьявляем динамический массив F размера size

	printf("Массив F = ");

	for (int i = 0; i < size; i++) // Выводим элементы массива
	{
		*(F + i) = rand() % 15; // Используем случайные числа от 0 до 15

		printf("%d ", *(F + i)); 

		if (*(F + i) > maxF) // Находим max в массиве F
		{
			maxF = *(F + i);
		}

	}
	cout << endl;
	printf("Наибольший элемент массива F равен %d\n", maxF); // Выводим наибольший элемент массива F

	int* D = new int[size]; // Обьявляем динамический массив D размера size

	printf("Массив D = ");

	for (int j = 0; j < size; j++) // Выводим массив D
	{
		*(D + j) = rand() % 15; // Используем случайные числа от 0 до 15
		if (maxF == *(D + j) && !answer) // Проверяем если максиммум равен элементу массива D и answer не false
		{
			answer = true; // answer присваиваем true

		}

		printf("%d ", *(D + j)); // Выводим элементы массива D

	}

	cout << endl;

	if (!answer) // Если !answer
	{

		printf("Наибольшего элемента массива F не содержится в массиве D \n");

	}
	else // Иначе
	{
		printf("Наибольший элемент массива F содержится в массиве D");
	}
}
