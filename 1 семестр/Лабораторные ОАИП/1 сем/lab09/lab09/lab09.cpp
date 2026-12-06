#include <iostream>
#include <stdio.h>
#include <cmath>
void main()
{
	setlocale(LC_CTYPE, "Russian");
	using namespace std;
	float a = 2, n = 200, b = 7, h, x, s1 = 0, s2 = 0, i = 1, S; // Описываем переменные
	h = (b - a) / (2 * n);
	x = a + 2 * h;
	while (i < n) // Пока i < n, мы выполняем этот цикл
	{
		s2 = s2 + pow(sin(x), 2);
		x = x + h;
		s1 = s1 + pow(sin(x), 2);
		x = x + h;
		i++; // Шаг для увеличения i
	}
	S = (h / 3) * (pow(sin(a), 2) + 4 * pow(sin(a + h), 2) + 4 * s1 + 2 * s2 + pow(sin(b), 2)); // Находим площадь
	printf("Площадь криволенейной трапеции методом парабол равна \n%f", S); // Выводим значение площади
}
