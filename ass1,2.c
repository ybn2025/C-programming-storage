#include <stdio.h>

int main() {
    float basic, da, hra, gross;

    printf("Enter the basic salary: ");
    scanf("%f", &basic);

    da = 0.40 * basic;  // 40% of basic
    hra = 0.20 * basic; // 20% of basic
    gross = basic + da + hra;

    printf("Gross Salary = %.2f\n", gross);

    return 0;
}
