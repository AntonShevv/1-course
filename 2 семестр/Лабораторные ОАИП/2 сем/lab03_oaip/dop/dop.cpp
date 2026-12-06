/*1. Скопировать в файл FILE2 только те строки из FILE1,  которые
начинаются с буквы «А». Подсчитать количество слов в FILE2.*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
	setlocale(LC_ALL, "ru");
	int k, num = 0, counter = 0;
	string str;
	ifstream file1("file2_1_1.txt");
	ofstream file2("file2_1_2.txt");
	while (getline(file1, str))
	{
		if(str[0] == 'a' || str[0] == 'A')
		{
		file2 << str << '\n';
		}
	}
}
