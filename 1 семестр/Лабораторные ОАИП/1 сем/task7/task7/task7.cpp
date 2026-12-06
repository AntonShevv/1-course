#include <iostream> // Используем директиву для работы с вводом/выводом
#include <string>
int main() {
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int x, y, z;
	cout << "Введите числа x, y, z " << endl;
	cin >> x;
	cin >> y;
	cin >> z;
	int sum;
	// Определяем какие числа делятся на 5 и находим их сумму
	sum = x % 5 == 0 ? x : 0;
	sum = sum + (y % 5 == 0 ? y : 0);
	sum = sum + (z % 5 == 0 ? z : 0);
	cout << (sum == 0 ? "Error" : to_string(sum)) << endl; // Выводим сообщение "Error" если сумма равна 0, или выводим сумму если она не равна 0
	return 0;
}