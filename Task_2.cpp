#include <stdio.h>

int main() 
{
    int N, k;
    double S, y;

    // Введення кількості доданків
    printf("Enter number of members: ");
    scanf_s("%d", &N);

    // 1. Обчислення за допомогою циклу FOR
    printf("\n******** Calculation by FOR ***********\n");
    S = 0.0;
    for (k = 1; k <= N; k++) 
    {
        y = 7.0 / (k * k + 4.0);
        S += y;
        printf("%d) y = %.8f \t S = %.8f\n", k, y, S);
    }
    printf("FOR. This is the sum of %d members S = %.8f\n", N, S);

    // 2. Обчислення за допомогою циклу WHILE
    printf("\n******** Calculation by WHILE ***********\n");
    S = 0.0;
    k = 1;
    while (k <= N) 
    {
        y = 7.0 / (k * k + 4.0);
        S += y;
        printf("%d) y = %.8f \t S = %.8f\n", k, y, S);
        k++;
    }
    printf("WHILE. This is the sum of %d members S = %.8f\n", N, S);

    // 3. Обчислення за допомогою циклу DO-WHILE
    printf("\n******** Calculation by DO-WHILE ***********\n");
    S = 0.0;
    k = 1;
    do 
    {
        y = 7.0 / (k * k + 4.0);
        S += y;
        printf("%d) y = %.8f \t S = %.8f\n", k, y, S);
        k++;
    } while (k <= N);
    printf("DO-WHILE. This is the sum of %d members S = %.8f\n", N, S);

    return 0;
}