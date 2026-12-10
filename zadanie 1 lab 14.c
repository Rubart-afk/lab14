#include <stdio.h>
#include <math.h>
#define N 1000
double *full_elements(double *ptr_array, int n)
{
    double step = 0.0;
    if (n > 1)
        step = (2.1 - 0.1) / (n - 1);
    for (int i = 0; i < n; i++) {
        double x = 0.1 + i * step;
        ptr_array[i] = x * x + sin(5 * x);
    }
    return ptr_array;
}
int put_elements(double *ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        printf("%.4f ", ptr_array[i]);
    printf("\n");

    return n;
}
double *calc_elements(double *ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        ptr_array[i] *= 2;

    return ptr_array;
}
int main(void)
{
    double array[N];
    int size;
    printf("Введите размер массива > ");
    if (scanf("%d", &size) != 1 || size < 1 || size > N)
        return 1;
    full_elements(array, size);
    put_elements(array, size);
    calc_elements(array, size);
    put_elements(array, size);
    return 0;
}