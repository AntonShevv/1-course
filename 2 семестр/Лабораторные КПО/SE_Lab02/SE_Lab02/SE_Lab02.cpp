#include <iostream>
#include <Windows.h>

using namespace std;

int GetSum(int x, int y)
{
	return x + y;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_CTYPE, "Russian");

	// 4 задание
	bool isfalse = false; // В памяти содержится значение 0
	bool istrue = true; // В памяти содержится значение 1

	// 5 задание
	char let = 'h'; // В памяти содержится значение 0x68, кодировка ASCII

	// 6 задание
	char let2 = 'е'; // В памяти содержится значение 0xe5, кодировка Windows-1251

	// 7 задание
	wchar_t eng = L's'; // В памяти содержится значение 0x73, кодировка ASCII

	// 8 задание
	wchar_t rus = L'ш'; // В памяти содержится значение 0x0448, кодировка UTF-16

	// 9 задание
	short x = 24; // В шестнадцатеричном представлении  = 0x18 ,в памяти содержится то же значение 
	short x2 = -24; // В шестнадцатеричном представлении  = 0xFFE8, в памяти содержится то же значение 

	// 10 задание
	short max = 0x7FFF; // В десятичном представлении = 32767
	short min = 0x8000; // В десятичном представлении = -32768

	// 11 задание
	unsigned short max1 = 0xFFFF; // В десятичном представлении = 65535
	unsigned short min1 = 0x0000; // В десятичном представлении = 0

	// 12 задание
	int y = 25; // В шестнадцатеричном представлении  =  0x00000019 ,в памяти содержится то же значение 
	int y2 = -25; // В шестнадцатеричном представлении  = 0xFFFFFFE7 ,в памяти содержится то же значение 

	// 13 задание
	int max2 = 0x7FFFFFFF; // В десятичном представлении = 2147483647
	int min2 = 0x80000000; // В десятичном представлении = -2147483648

	// 14 задание
	unsigned int max3 = 0xFFFFFFFF; // В десятичном представлении = 4294967295
	unsigned int min3 = 0x00000000; // В десятичном представлении = 0

	// 15 задание
	long z = 26; // В шестнадцатеричном представлении  = 0x0000001A ,в памяти содержится то же значение 
	long z2 = -26; // В шестнадцатеричном представлении  = 0xFFFFFFFFE6 ,в памяти содержится то же значение

	// 16 задание
	long max4 = 0x7FFFFFFFFFFFFFFF; // В десятичном представлении = 4294967295
	long min4 = 0x8000000000000000; // В десятичном представлении = 4294967295

	// 17 задание
	unsigned long max5 = 0xFFFFFFFFFFFFFFFF; // В десятичном представлении = 4294967295
	unsigned long min5 = 0x0000000000000000;// В десятичном представлении = 0

	// 18 задание
	float b = 16.0; // В шестнадцатеричном представлении  = 0x41800000 ,в памяти содержится то же значение 
	float b2 = -16.0; // В шестнадцатеричном представлении  = 0xc1800000 ,в памяти содержится то же значение 

	// 19 задание
	float b3 = b / 0; // Результатом будет положительная бесконечность
	float b4 = -b / 0; // Результатом будет отрицательная бесконечность
	float b5 = sqrt(-2.0f); // Результатом будет неопределенность
	cout << "Положительная бесконечность inf " << endl;
	cout << b3 << endl;
	cout << "Отрицательная бесконечность -inf " << endl;
	cout << b4 << endl;
	cout << "Неопределенность ind " << endl;
	cout << b5 << endl;

	// 20 задание
	double d = 25.3;
	char* ptr_char = &let; 
	wchar_t* prt_wchar = &eng; 
	short* ptr_short = &x; 
	int* ptr_int = &y;
	float* ptr_float = &b; 
	double* ptr_double = &d; 
	cout << "Шестнадцатеричное значение указателей " << endl;
	cout << &ptr_char << ' ' << &prt_wchar << ' ' << ptr_short << ' ' << ptr_int << ' ' << ptr_float << ' ' << ptr_double << endl;
	// Увеличиваем значение указателей на 3
	char* ptr_char2 = ptr_char + 3; 
	wchar_t* prt_wchar2 = prt_wchar + 3; 
	short* ptr_short2 = ptr_short + 3;  
	int* ptr_int2 = ptr_int + 3;  
	float* ptr_float2 = ptr_float + 3;
	double* ptr_double2 = ptr_double + 3; 
	cout << "Шестнадцатеричное значение указателей увеличенное на 3 " << endl;
	cout << &ptr_char2 << ' ' << &prt_wchar2 << ' ' << ptr_short2 << ' ' << ptr_int2 << ' ' << ptr_float2 << ' ' << ptr_double2 << endl;
	// 21 задание
	int (*px) (int x, int y) = GetSum;
	cout << px(2, 5);

}

