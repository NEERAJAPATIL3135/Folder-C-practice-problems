#include <stdio.h>

void createFileIfNotExists() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) {
        // File doesn't exist, create and write some data
        fp = fopen("input.txt", "w");
        if (fp == NULL) {
            perror("Unable to create file");
            return;
        }
        fprintf(fp, "This is a sample file.\nIt has multiple lines.\nEnjoy!");
    }
    if (fp) fclose(fp);
}

int main() {
    createFileIfNotExists();

    FILE *fp = fopen("input.txt", "r");
    if (!fp) {
        perror("Error opening file");
        return 1;
    }

    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}

