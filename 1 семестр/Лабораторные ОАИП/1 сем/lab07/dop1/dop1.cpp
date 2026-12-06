#include<iostream>
#include<stdio.h>
#include<conio.h>
void main() {
	setlocale(LC_CTYPE, "Russian");
	int s = 0, M = 100;
	for (int a = 0; a <= 2; a++) // 50
	{
		for (int b = 0; b <= 5; b++) // 20
		{
			for (int c = 0; c <= 20; c++)  // 5
			{
				for (int d = 0; d <= 50; d++) // 2
				{
					if ( M ==(a * 50 + b * 20 + c * 5 + d * 2))
						s++;
				}
			}
		}
	}
	printf("Способов набора %d\n", s);
}