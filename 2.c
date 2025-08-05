#include <stdio.h>

void createSourceFile() {
    FILE *src = fopen("source.txt", "r");
    if (src == NULL) {
        src = fopen("source.txt", "w");
        if (src == NULL) {
            perror("Unable to create source file");
            return;
        }
        fprintf(src, "This is the source file content.\nCopied to destination file.");
        fclose(src);
    } else {
        fclose(src);
    }
}

int main() {
    createSourceFile();

    FILE *src = fopen("source.txt", "r");
    FILE *dest = fopen("dest.txt", "w");

    if (!src || !dest) {
        perror("Error opening file(s)");
        return 1;
    }

    char ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully.\n");

    return 0;
}

