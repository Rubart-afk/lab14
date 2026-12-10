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

double sum_elements(double *ptr_array, int begin, int end)
{
    double sum = 0.0;

    for (int i = begin; i <= end; i++)
        sum += ptr_array[i];

    return sum;
}

int find_element(double *ptr_array, int n, double element)
{
    for (int i = 0; i < n; i++) {
        if (ptr_array[i] == element)
            return i;
    }

    return -1;
}

int min_index(double *ptr_array, int n)
{
    int index = 0;

    for (int i = 1; i < n; i++) {
        if (ptr_array[i] < ptr_array[index])
            index = i;
    }

    return index;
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

    printf("Сумма элементов: %.4f\n", sum_elements(array, 0, size - 1));
    printf("Индекс элемента со значением 2: %d\n",
           find_element(array, size, 2.0));

    printf("Индекс минимального элемента: %d\n", min_index(array, size));

    return 0;
}