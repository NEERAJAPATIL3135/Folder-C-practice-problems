#include <stdio.h>

// Factorial function (non-recursive for efficiency)
unsigned long long fact(int n) {
    unsigned long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    return f;
}

// Recursive function to evaluate series
double F(double x, int term, int n) {
    if (term > n)
        return 0;

    int power = 2 * term - 1;
    double numerator = 1;
    for (int i = 0; i < power; i++) numerator *= x;

    double denominator = fact(power);

    return numerator / denominator + F(x, term + 1, n);
}

int main() {
    double x;
    int n;

    printf("Enter value of x: ");
    scanf("%lf", &x);
    printf("Enter number of terms: ");
    scanf("%d", &n);

    double result = F(x, 1, n);
    printf("Result of series = %.6lf\n", result);

    return 0;
}

