
#include <iostream>

using namespace std;

void Replace(int* arr, const int n)
{
	for (int i = 0; i < n; i++)
	{
		if (i == 5)
		{
			
		}
	}
}
int main()
{
	int count = 0;
    const int n = 5;
    int arr[n] = { 1,2,3,4,5 };

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			swap(arr[i], arr[count]);
			cout << arr[count] << endl;
		}
	}
}
