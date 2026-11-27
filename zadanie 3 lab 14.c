#include <stdio.h>
int main(void)
{
    int n, i, count = 0;
    printf("Введите количество элементов: ");
    scanf("%d", &n);
    int A[n];
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i + 1);
        scanf("%d", &A[i]);
    }
    for (i = 1; i < n; i += 2) {
        if (A[i] > 10)
            count++;
    }
    printf("Количество элементов больше 10 на чётных позициях: %d\n",
           count);
    return 0;
}