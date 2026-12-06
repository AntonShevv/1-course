#include <iostream>
using namespace std;


int countPartitions(int m, int n)
{
    if (m == 0)
        return 1;
    if (n == 0 || m < 0) 
        return 0;

    return countPartitions(m, n - 1) + countPartitions(m - n, n);
}

int main()
{
    setlocale(LC_CTYPE, "Russian");
    int m; 

    cout << "Введите число m " << endl;
    cin >> m;

    int result = countPartitions(m, m);

    cout << "Количество разбиений числа " << m << " на слагаемые: " << result << endl;

    return 0;
}
