#include <iostream>; // Используем директиву для работы с вводом/выводом
int main()
{
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int x, y, z;
	cout << "Введите действительные числа" << endl;
	cout << "x= ";
	cin >> x;
	cout << "y= ";
	cin >> y;
	cout << "z= ";
	cin >> z;
	int min1 = x + y + z;
	min1 = min1 > x * y * z ? x * y * z : x + y + z; // Находим что меньше, сумма или произведение
	// Находим какое число будет минимальным из трёх
	int min2 = x;
	min2 = min2 > y ? y : x; 
	min2 = min2 > z ? z : x;
	cout << "min(x + y + z, xyz) * min(x, y, z) = " << min1 * min2; // Выводим значение min1 * min2
}
