#include <stdio.h>

int main() {
    int arr[10], n = 10, i, j, k;

    printf("Enter 10 numbers:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Remove duplicates
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; ) {
            if(arr[i] == arr[j]) {
                // Shift left
                for(k = j; k < n - 1; k++) {
                    arr[k] = arr[k+1];
                }
                n--; // reduce array size
            } else {
                j++;
            }
        }
    }

    printf("Array after removing duplicates:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

