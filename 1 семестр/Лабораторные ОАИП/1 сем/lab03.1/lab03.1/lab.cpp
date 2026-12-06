#include <iostream>;
using namespace std;
void main()
{
	setlocale(LC_CTYPE, "Russian");
	int t;
	cout << "¬ведите t = ";
	cin >> t;
	cout << "t=" << t << endl;
	cout << "“ип размера в байтах" << endl;
	cout << "int:" << sizeof(int) << endl;
	cout << "char:" << sizeof(char) << endl;
	cout << "float:" << sizeof(float) << endl;
	cout << "double:" << sizeof(double) << endl;
}
	// sizeof определ€ет размер обьекта в байтах




