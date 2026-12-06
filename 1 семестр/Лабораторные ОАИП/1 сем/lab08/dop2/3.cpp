#include <iostream>
#include <stdio.h>
int main()
{
    setlocale(LC_CTYPE, "Russian");
    using namespace std;
    float m, n,min=0,max=0;
    int k = 0;
    printf("¬ведите из скольки чисел состоит последовательность \n");
    scanf_s("%f", &m);
    for (int i = 1; i <= m; i++)
    {
        printf("¬ведите вещественное число \n");
        scanf_s("%f", &n);
        if (i == 1) {
            min = n;
            max = n;
        }
        else {
            if (n > max) {
                max = n;
                if (i > 2) {
                    k += 1;
                }
            }
            if (n < min) {
                min = n;
                if (i > 2) {
                    k += 1;
                }
            }
        }
    }
    printf("min %f, max %f, количевство %d\n", min, max,k);
}