#include <stdio.h>
#include <math.h>
#define N 100
double f(double x)
{
    return x * x + sin(5 * x);
}
int main(void)
{
    double A[N];
    double a = 0.1, b = 2.1;
    double h = (b - a) / (N - 1);
    double sum_pos = 0, sum_neg = 0;
    int count_pos = 0, count_neg = 0;
    int i;
    for (i = 0; i < N; i++) {
        A[i] = f(a + i * h);
        if (A[i] > 0) {
            sum_pos += A[i];
            count_pos++;
        } else if (A[i] < 0) {
            sum_neg += A[i];
            count_neg++;
        }
    }
    printf("Массив A | Сумма положительных: %.4f | "
           "Сумма отрицательных: %.4f | "
           "Положительных: %d | Отрицательных: %d | ",
           sum_pos, sum_neg, count_pos, count_neg);
    if (count_pos > 0)
        printf("Среднее положительных: %.4f\n", sum_pos / count_pos);
    else
        printf("Положительных элементов нет\n");
    return 0;
}