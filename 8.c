#include <stdio.h>

int main() {
    int n;
    printf("Enter number of integers: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Need at least two numbers.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int sum = 0;
    for (int i = 0; i < n - 1; i++) {
        sum += arr[i] * arr[i+1];
    }

    printf("Sum of product of consecutive numbers = %d\n", sum);
    return 0;
}

