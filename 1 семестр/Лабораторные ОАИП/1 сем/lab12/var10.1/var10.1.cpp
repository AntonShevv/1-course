#include <iostream> // Используем директиву для работы с вводом/выводом
#include <stdio.h> // Используем заголовочный файл для использования форматированного ввода - вывода
#include <ctime> // Используем директиву для работы с функцией time

void main()
{

	srand((unsigned)time(NULL)); // Используем функцию srand для генерации случайных чисел
	setlocale(LC_CTYPE, "Russian");

	int sizeA;
	int sizeB;
	bool num = false;

	std::cout << "Введите размер массива A " << std::endl;
	std::cin >> sizeA;
	std::cout << "Введите размер массива B " << std::endl;
	std::cin >> sizeB;
	
	int* A = new int[sizeA]; // Обьявляем динамический массив A размера sizeA

	std::cout << "Массив A" << std::endl;

	for (int i = 0; i < sizeA; i++) // Выводим массив A
	{
		*(A + i) = rand() % 20; // Используем случайные числа от 0 до 20

		printf("%d ", *(A + i));

	}

	
	int* B = new int[sizeB]; // Обьявляем динамический массив B размера sizeB

	std::cout << std::endl;
	std::cout << "Массив B" << std::endl;

	for (int i = 0; i < sizeB; i++) // Выводим массив A
	{
		*(B + i) = rand() % 20; // Используем случайные числа от 0 до 20

		printf("%d ", *(B + i));

	}

	int min = *(A + 0); // Пусть min будет *(A + 0)

	for (int i = 0; i < sizeA; i++)
	{
		for (int j = 0; j < sizeA; j++) 
		{
			if (*(A + i) == *(B + j))
			{
				num = true;
				break;
			}
		}
		if (num == false && *(A + i) < min) // Если num = false и *(A+i) < min то присвоим новый минимум
		{
				min = *(A + i);
		}
		num = false;
	}

	std::cout << std::endl;
	printf("Минимальный элемент первого массива который не входит в второй %d\n", min);
}

