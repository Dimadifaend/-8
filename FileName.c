#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "RUS");
    int n;
    double sum = 0.0;

    printf("Введите значение n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        double del = (2 * i + 1);
        double term = 1.0 / (del * del);
        sum += term;
    }

    printf("Сумма ряда для n = %d: %.6f\n", n, sum);

    return 0;
}