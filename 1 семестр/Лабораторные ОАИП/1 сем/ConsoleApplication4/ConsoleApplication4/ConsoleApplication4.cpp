#include <iostream> // Используем директиву для работы с вводом/выводом
int main()
{
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int A, B, C, D;
	cout << "Введите числа" << endl; 
	cout << "A= " << endl;
	cin >> A;
	cout << "B= " << endl;
	cin >> B;
	cout << "C= " << endl;
	cin >> C;
	cout << "D= " << endl;
	cin >> D;
	// Находим имеется ли у нас чётное число и если есть то выводим сообщение "Имеется чётное число" если нет, то выводим "Четных чисел не найдено"
	if (A % 2 == 0)
		cout << "Имеется чётное число";
	else if (B % 2 == 0)
		cout << "Имеется чётное число";
	else if (C % 2 == 0)
		cout << "Имеется чётное число";
	else if (D % 2 == 0)
		cout << "Имеется чётное число";
	else
		cout << "Четных чисел не найдено";
	return 0;
}
