#include <stdio.h>
#include <math.h>

int main() 
{
    int N, k;
    double x, S = 1.0, y, fact = 1.0;

    // Введення даних з текстовими повідомленнями
    printf("Enter number of members (N): ");
    scanf_s("%d", &N);
    printf("Enter value of x: ");
    scanf_s("%lf", &x);

    // Перший член ряду дорівнює 1
    printf("\n1) y = 1.00000000 \t S = 1.00000000\n");

    // Цикл з параметром for
    for (k = 1; k < N; k++) 
    {
        fact *= k;                // Обчислення k!
        y = cos(k * x) / fact;    // Обчислення поточного члена ряду
        S += y;                   // Додавання до загальної суми

        // Вивід результату на кожному кроці
        printf("%d) y = %.8f \t S = %.8f\n", k + 1, y, S);
    }

    // Підсумковий вивід
    printf("\nThis is the sum of %d members S = %.8f\n", N, S);

    return 0;
}