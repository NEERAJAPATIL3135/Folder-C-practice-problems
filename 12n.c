#include <stdio.h>

double power(double base, int exp) {
    if (exp == 0)
        return 1;
    else if (exp > 0)
        return base * power(base, exp - 1);
    else  // handle negative exponents
        return 1 / power(base, -exp);
}

int main() {
    double base;
    int exp;

    printf("Enter base: ");
    scanf("%lf", &base);
    printf("Enter exponent: ");
    scanf("%d", &exp);

    printf("%.2lf^%d = %.4lf\n", base, exp, power(base, exp));
    return 0;
}

