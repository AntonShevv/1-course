#include<iostream>
#include<stdio.h>
#include <cmath> 
void main()
{
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int k, a = 0;
	printf("Введите целое число k\n");
	scanf_s("%d",&k);
		while (k !=0){

			if (k % 10 != 3 && k % 10 != 6)
			{
				a = a * 10;
				a = k % 10 + a ;
			}
			k /= 10;
		}
		cout << "Полученное число: ";
		while (a !=0){
			cout << a % 10;
			a /= 10;
		}
		cout << endl;


	}


