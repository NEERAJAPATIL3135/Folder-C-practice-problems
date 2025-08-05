#include <stdio.h>

int main() {
    int n, arr[100], i, target, found = 0;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &target);

    for(i = 0; i < n; i++) {
        if(arr[i] == target) {
            printf("%d found at position %d\n", target, i+1);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("%d not found in the array.\n", target);
    }

    return 0;
}

