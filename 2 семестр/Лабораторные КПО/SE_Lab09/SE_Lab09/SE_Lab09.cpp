#include "Varparm.h"

using namespace std;
using namespace Varparm;

int main()
{
	setlocale(LC_CTYPE, "Russian");

	// 1 функция
	cout << "1 функция " << endl;

	int iv1 = ivarparm(0);

	cout << "Произведение значений параметров " << iv1 << endl;

	int iv2 = ivarparm(1, 5);

	cout << "Произведение значений параметров " << iv2 << endl;

	int iv3 = ivarparm(2, 5, 2);

	cout << "Произведение значений параметров " << iv3 << endl;

	int iv4 = ivarparm(6, 5, 2, 1, 2, 3, 4);

	cout << "Произведение значений параметров " << iv4 << endl;
	cout << endl;

	// 2 функция
	cout << "2 функция " << endl;

	int s1 = svarparm(0);

	cout << "Максимальное значение из параметров " << s1 << endl;

	int s2 = svarparm(1, 6);

	cout << "Максимальное значение из параметров " << s2 << endl;

	int s3 = svarparm(2, 10, 2);

	cout << "Максимальное значение из параметров " << s3 << endl;

	int s4 = svarparm(6, 522, 2, 1, 2, 3, 4);

	cout << "Максимальное значение из параметров " << s4 << endl;
	cout << endl;

	// 3 функция
	cout << "3 функция " << endl;

	double fv1 = fvarparm(FLT_MAX);

	cout << "fv1 = " << fv1 << endl;

	double fv2 = fvarparm(1.45, FLT_MAX);

	cout << "fv2 = " << fv2 << endl;

	double fv3 = fvarparm(2.93, 16.94, FLT_MAX);

	cout << "fv3 = " << fv3 << endl;

	double fv4 = fvarparm(6.77, 46.55, 101.15, 1.6, 8.24, 15.0, FLT_MAX);

	cout << "fv4 = " << fv4 << endl;
	cout << endl;

	// 4 функция
	cout << "4 функция " << endl;

	double d1 = dvarparm(DBL_MAX);

	cout << "d1 = " << d1 << endl;

	double d2 = dvarparm(1.45, DBL_MAX);

	cout << "d2 = " << d2 << endl;

	double d3 = dvarparm(2.93, 16.94, DBL_MAX);

	cout << "d3 = " << d3 << endl;

	double d4 = dvarparm(6.77, 46.55, 101.15, 1.6, 8.24, 15.0, DBL_MAX);

	cout << "d4 = " << d4 << endl << endl;

	return 0;

}
