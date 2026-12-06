#include <iostream> // Используем директиву для работы с вводом/выводом
#include <ctime> // Используем директиву для работы с функцией time
#include <cmath> // Используем директиву для работы с функцией fabs()
#include <Windows.h> // Используем директиву для подключения кодировки Windows-1251
using namespace std;

float massiv(float* M, int); // прототип
void max_num(float* M, int); // прототип
void stroka(); // прототип      

int main(void)
{

	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	int choice;
	do
	{

		cout << "Выберите вариант работы " << endl;
		cout << "1 - с одномерным вещественным массивом " << endl;
		cout << "2 - с строкой " << endl;
		cout << "3 - выход " << endl;
		cin >> choice;

		switch (choice)
		{
		case 1:  float* M, C, max_index, max, proizv; int i, size, count, number;
		{

			cout << "Введите размер массива " << endl;
			cin >> size;

			M = new float[size]; // Обьявляем динамический массив M
			for (i = 0; i < size; i++)
			{

				cout << "Введите " << i + 1 << " число ";
				cin >> M[i];

			}

			count = massiv(M, size); // Вызываем функцию massiv

			cout << "Количество элементов массива, больших некоторого заданного числа С = " << count << endl;

			max_num(M, size); // Вызываем функцию max_num

			delete[] M; // Очищаем оперативную память
			break;
		}
		case 2:
		{
			cin.ignore(); // Очищаем входной буфер
			cout << "Введите строку" << endl;
			stroka(); // Вызываем функцию для 2 задания
			break;
		}
		case 3:
		{
			break;
		}
		}
	} while (choice != 3);
}
float massiv(float* M, int size) // Фунция для нахождения количество элементов массива, больших некоторого заданного числа С
{
	float C;
	cout << "Введите число C " << endl;
	cin >> C;

	int num = 0;
	// Находим чила больше заданного числа C
	for (int i = 0; i < size; i++)
	{
		if (M[i] > C)
		{
			num++;
		}
	}

	return num; // Функция возвращает num
}


void max_num(float* M, int size) // Функция для нахождения произведения элементов массива, расположенных после максимального по модулю элемента
{
	float max = M[0];
	int number = 0;

	// Находим максимальный по модулю элемент
	for (int i = 0; i < size; i++)
	{
		if (fabs(M[i]) > max)
		{
			max = fabs(M[i]);
			number = i;
			number++;
		}
	}

	cout << "Максимальный по модулю элемент " << max << endl;

	float proizv = 1;
	// Находим произведение чисел расположенного после максимального по модулю элемента
	for (int i = number; i < size; i++)
	{
		proizv = proizv * M[i];
	}

	cout << "Его номер " << number << endl;
	cout << "Произведение чисел расположенных после максимального по модулю элемента " << proizv << endl;
	cout << endl;
}

void stroka() // Функция для 2 задания
{
	const int N = 200;
	char a[N];
	cin.getline(a, N);
	// Преобразуем строчные буквы в заглавные до первого пробела
	for (int i = 0; a[i] != '\0'; i++)
	{
		if (a[i] == ' ')
		{
			break;
		}
		if (a[i] >= 'a' && a[i] <= 'z')
		{
			a[i] = a[i] - 0x20;
		}
		if (a[i] >= 'а' && a[i] <= 'я')
		{
			a[i] -= 'а' - 'А';
		}
	}
	cout << a << endl; // Выводим строку
}

