#include <stdio.h>
#include <locale.h>
#define MAX_N 100 

int main(void)
{
    setlocale(LC_CTYPE, "RUS");
    int n;
    int a[MAX_N];
    double max_avg;

    printf("Введите количество элементов n: ");
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX_N) {
        printf("Ошибка ввода размера массива\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Введите a[%d]: ", i);

        if (scanf("%d", &a[i]) != 1) {
            printf("Ошибка ввода\n");
            return 1;
        }
    }

    max_avg = (a[0] + a[1]) / 2.0;

    for (int i = 0; i < n - 1; i++) {
        double avg = (a[i] + a[i + 1]) / 2.0;
        if (avg > max_avg) {
            max_avg = avg;
        }
    }

    printf("Наибольшее среднее двух соседних элементов: %.2f\n", max_avg);
    return 0;
}