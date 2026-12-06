// Основа 
/*2. Даны три файла целых чисел одинакового размера с именами NameA, NameB
и NameC. Создать новый файл с именем NameD, в котором чередовались бы элементы
исходных файлов с одним и тем же номером: A0, B0, C0, A1, B1, C1, A2, B2, C2, ...*/
#include <iostream>
#include <stdio.h>


using namespace std;

int main()
{
	setlocale(LC_ALL, "");
	const int len = 3;
	char line1[len], line2[len], line3[len];
	FILE* f1;
	fopen_s(&f1, "NameA.txt", "r");
	FILE* f2;
	fopen_s(&f2, "NameB.txt", "r");
	FILE* f3;
	fopen_s(&f3, "NameC.txt", "r");
	FILE* f4;
	fopen_s(&f4, "NameD.txt", "w");

	for (int i = 1; i <= 4; i++)
	{
		fgets(line1, len, f1);
		fputs(line1, f4);
		fgets(line2, len, f2);
		fputs(line2, f4);
		fgets(line3, len, f3);
		fputs(line3, f4);
	}	cout << "Данные записаны в файл NameD.txt" << endl;
}
