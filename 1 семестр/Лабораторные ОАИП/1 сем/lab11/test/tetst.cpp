//#include <iostream> 
//using namespace std;
//void main()
//{
	//setlocale(LC_CTYPE, "Russian");
	//int A = 102; char tmp[33];
	//_itoa_s(A, tmp, 2);
	//cout << " Число А: " << tmp << endl;
	//_itoa_s(36, tmp, 2);
	//cout << " Маска А: " << tmp << endl;
	//_itoa_s(A ^ 36, tmp, 2);
	//cout << " Результат: " << tmp << endl << endl;
//}
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "Russian");
    int A; // ввод числа A и маски для него
    int p, n, mask;  // ввод начальной позиции обнуления и количества заменяемых битов
    char tmp[33];

    cout << "Введите число A: "; cin >> A; // ввод числа A
    _itoa_s(A, tmp, 2);  //перевод числа A в двоичную систему счисления
    cout << "Число A в двоичном коде: " << tmp << endl;
    cout << "Введите количество битов для обнуления: ";
    cin >> n;
    cout << "Введите начальную позицию: ";
    cin >> p;
    mask = ((1 << n) - 1) << (p - n + 1);  //создание маски
    A &= ~mask;  //применение маски
    _itoa_s(A, tmp, 2);  //перевод числа A в двоичную систему счисления
    cout << "Результат обнуления: " << tmp << endl;  //вывод результата обнуления
    return 0;
}

