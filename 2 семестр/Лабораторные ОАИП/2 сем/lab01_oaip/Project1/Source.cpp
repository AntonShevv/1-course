#include <iostream>
#include <math.h>

using namespace std;
const double e = 0.001;

double getDixotomia_first(double a, double b);
double getDixotomia_second(double a, double b);

double (*getDixotomia_ptr_1)(double, double); // Указатель на функцию типа double
double (*getDixotomia_ptr_2)(double, double); // Указатель на функцию типа double

int main()
{
	setlocale(LC_CTYPE, "Russian");
	double a, b;

	cout << "Введите интервал a\n";
	cin >> a;
	cout << "Введите интервал b\n";
	cin >> b;

	getDixotomia_ptr_1 = getDixotomia_first;

	getDixotomia_ptr_2 = getDixotomia_second;

	cout << "Корень уравнения первого уравнения методом дихотомии = " <<  getDixotomia_ptr_1(a,b) << endl;;
	cout << "Корень уравнения второго уравнения методом дихотомии = " << getDixotomia_ptr_2(a, b) << endl;;

}

double getDixotomia_first(double a, double b)
{
	double x;
	do {
		x = (a + b) / 2;
		if ((pow(x, 3) + x - 2) * (pow(a, 3) + a - 2) <= 0)
		{
			b = x;
		}
		else
		{
			a = x;
		}
	} while (fabs(a - b) > 2 * e);
	return x;
}

double getDixotomia_second(double a, double b)
{
	double x;
	do {
		x = (a + b) / 2;
		if (sin(x)+0.3 <= 0)
		{
			b = x;
		}
		else
		{
			a = x;
		}
	} while (fabs(a - b) > 2 * e);
	return x;
}


