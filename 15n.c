#include <stdio.h>

// Assumes second number < 100
#define CONCAT_INT(a, b) ((a) * 100 + (b))

int main() {
    int x = 12, y = 34;

    int result = CONCAT_INT(x, y); // 12 * 100 + 34 = 1234

    printf("Concatenated integer: %d\n", result);

    return 0;
}

