#include "Call.h"

using namespace std;
using namespace Call;

void main()
{
	setlocale(LC_CTYPE, "Russian");

	int a = cdeсl(2, 5, 3);
	int num = 10;
	int b = cstd(num, 5, 7);
	int c = cfst(1, 2, 3, 4);

	cout << "Сумма трёх чисел = " << a << endl;
	cout << "Произведение трёх чисел = " << b << endl;
	cout << "Сумма четырёх чисел = " << c << endl;

	system("pause");
}
