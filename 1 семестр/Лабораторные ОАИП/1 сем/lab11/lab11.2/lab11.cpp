#include <iostream> 
    using namespace std;
    void main()
    {
        setlocale(LC_CTYPE, "Russian");
        int A,n,p,mask;
        char tmp[33];
        printf("Введите число \n");
        scanf_s("%d", &A);
        _itoa_s(A, tmp, 2);
        cout << " Число А: " << tmp << endl;
        cout << "Введите сколько битов заменять ";
        cin >> n;
        cout << "Введите c какого бита начинать замену ";
        cin >> p;
        mask = ((1 << n) - 1) << (p - n + 1);  //создание маски
        A &= ~mask;  //применение маски
        _itoa_s(A, tmp, 2);  //перевод числа A в двоичную систему счисления
        cout << tmp << endl;
 
    }
