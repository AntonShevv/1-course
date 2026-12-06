#include <iostream>
#include <string>
using namespace std;
//
//void Swap(auto&, auto&);


int main()
{

	setlocale(LC_CTYPE, "Russian");
	const int size = 10;
	int T[size] = { 1,2,0,3,0,5,0,3,2,0 };
	int firstNull = 0;
	int lastNull = 0;

	for (int i = 0; i < size; i++)
	{
		if (T[i]==0)
		{
			firstNull = i; break;
		}
	}

	for (int i = 0; i < size; i++)
	{
		if (T[i] == 0)
		{
			lastNull = i;
		}
	}

	cout << firstNull << ' ' << lastNull;
	//int a = 5;
	//int* ptr_3 = &a;
	//int** ptr_2 = &ptr_3;
	//int*** ptr = &ptr_2;
	//

	//***ptr = 10;
	//cout << a;

	/*int rows = 2;
	int cols = 2;

	int a = 2;
	int b = 4;

	int result = ++a + b++;
	cout << result++ << endl;
	int** array = new int* [rows];

	for (int i = 0; i < rows; i++)
	{
		array[i] = new int[cols];
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			array[i][j] = rand() % 10;
			
		}
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
		
			cout << ' ' << array[i][j];
		}
		cout << endl;
	}*/

	//int a = 2;
	//int b = 6;

	//Swap(a, b);

	//cout << a << endl;
	//cout << b << endl;
}

//void Swap(auto& pa, auto& pb)
//{
//    int temp = pa;
//    pa = pb;
//    pb = temp;
//}
