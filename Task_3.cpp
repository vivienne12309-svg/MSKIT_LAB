#include <stdio.h>
#include <math.h>

int main() 
{
    double eps, S = 0.0, y;
    int k = 1;

    // Введення похибки
    printf("Enter value of epsilon: ");
    scanf_s("%lf", &eps);

    // Обчислення першого доданка
    y = 7.0 / (k * k + 4.0);

    // Цикл сумування, поки доданок більший або дорівнює похибці
    while (fabs(y) >= eps) 
    {
        S += y;
        printf("%d) y = %.8f \t S = %.8f\n", k, y, S);

        k++;
        y = 7.0 / (k * k + 4.0); // Обчислення наступного доданка
    }

    // Повідомлення про зупинку обчислень
    printf("\ny = %.8f is less than mistake = %.8f\n", fabs(y), eps);
    printf("That's why we stop computation\n");
    printf("This is the sum of %d members S = %.8f\n", k - 1, S);

    return 0;
}