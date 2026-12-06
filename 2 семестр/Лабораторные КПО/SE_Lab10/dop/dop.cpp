
#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_CTYPE, "Russian");
	int x;

	cout << "Введите число x " << endl;
	cin >> x;

	auto is_positive = [x]() -> bool
		{
		return x > 0; 
		}();

	if(is_positive)
		cout << "Число положительное(true) " << is_positive << endl;
	else
		cout << "Число отрицательное(false) " << is_positive << endl;
}


