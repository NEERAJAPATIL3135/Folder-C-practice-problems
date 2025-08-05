#include <stdio.h>

void createInputFile() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) {
        fp = fopen("input.txt", "w");
        if (fp == NULL) {
            perror("Unable to create file");
            return;
        }
        fprintf(fp, "Hello World!\nThis is a test.\nTabs\tand spaces.");
        fclose(fp);
    } else {
        fclose(fp);
    }
}

int main() {
    createInputFile();

    FILE *fp = fopen("input.txt", "r");
    if (!fp) {
        perror("Error opening file");
        return 1;
    }

    int chars = 0, spaces = 0, tabs = 0, lines = 0;
    char ch;

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == ' ')
            spaces++;
        else if (ch == '\t')
            tabs++;
        else if (ch == '\n')
            lines++;
    }

    printf("Characters: %d\nSpaces: %d\nTabs: %d\nLines: %d\n", chars, spaces, tabs, lines);

    fclose(fp);
    return 0;
}

