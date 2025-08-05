#include <stdio.h>

void createNumbersFile() {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        fp = fopen("numbers.txt", "w");
        if (fp == NULL) {
            perror("Unable to create numbers file");
            return;
        }
        fprintf(fp, "4\n5\n12\n19\n20\n33\n40\n");
        fclose(fp);
    } else {
        fclose(fp);
    }
}

int main() {
    createNumbersFile();

    FILE *input = fopen("numbers.txt", "r");
    FILE *odd = fopen("odd.txt", "w");
    FILE *even = fopen("even.txt", "w");

    if (!input || !odd || !even) {
        perror("File open error");
        return 1;
    }

    int num;
    while (fscanf(input, "%d", &num) == 1) {
        if (num % 2 == 0)
            fprintf(even, "%d\n", num);
        else
            fprintf(odd, "%d\n", num);
    }

    fclose(input);
    fclose(odd);
    fclose(even);

    printf("Separated odd and even numbers successfully.\n");

    return 0;
}

