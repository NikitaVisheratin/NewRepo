#include <stdio.h>

int main(void)
{
    int a[10];
    int i, j, min, tmp;
    // считывваем с консоли
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    // сортируем выбором
    for (i = 0; i < 9; i++) {
        min = i;
        for (j = i + 1; j < 10; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }
        tmp = a[i];
        a[i] = a[min];
        a[min] = tmp;
    }
    // выводим
    for (i = 0; i < 10; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
