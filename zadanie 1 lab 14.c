#include <stdio.h>
#define N 10
int main(void)
{
    float A[N], temp, sum = 0;
    int i;
    for (i = 0; i < N; i++) {
        printf("a[%d] = ", i + 1);
        scanf("%f", &A[i]);
    }
    printf("\n| Номер | Исходное значение | Новое значение |\n");

    for (i = 0; i < N; i++) {
        temp = A[i];
        A[i] *= 2;
        sum += A[i];
        printf("| %5d | %17.2f | %14.2f |\n",
               i + 1, temp, A[i]);
    }
    printf("\nСреднее арифметическое преобразованного массива: %.2f\n",
           sum / N);
    return 0;
}