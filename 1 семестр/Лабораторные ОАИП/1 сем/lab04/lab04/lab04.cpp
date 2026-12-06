#include <iostream>
#include <stdio.h>
int main()
{
	setlocale(LC_CTYPE, "Russian");
		using namespace std;
		unsigned char code;
		cout << "Введите символ" << endl;
		cin >> code;
		if (code >= '0' && code <= '9')
		{
			printf("Это цифра %c, код ASCII = %X\n", code, code);
		}
		 else if (code >= 'A' && code <= 'z')
		{
			printf("Это латинская буква %c, код ASCII = %X\n", code, code);
		}
		 else if  (code >= 0xC0 && code <= 0xFF)
		{
			printf("Это русская буква %c, код Windows-1251 = %X\n", code, code);
		}
		 else 
		{
			printf("Это не цифра и не буква <%c>, код = %X\n", code, code);
		}
		system("pause");
		return 0;
}