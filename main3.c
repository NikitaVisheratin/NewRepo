#include <stdio.h>

int n;
int a[20];
int used[20]; // храним использовалось ли число в перестановке
// функция перестановки рекурсией 
void permutation(int pos)
{
    // если перестановка построена то выводим 
    if (pos == n) {
        for (int i = 0; i < n; i++)
            printf("%d", a[i]);
        printf("\n");
        return;
    }
    // перебираем 
    for (int i = 1; i <= n; i++) {
        if (!used[i]) { // если не использовали
            used[i] = 1;
            a[pos] = i;
            permutation(pos + 1); // заполняем следующую позицию перестановки
            used[i] = 0;
        }
    }
}

int main(void)
{
    scanf("%d", &n);
    permutation(0);
    return 0;
}
