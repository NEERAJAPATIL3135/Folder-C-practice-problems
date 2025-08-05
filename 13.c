#include <stdio.h>

// Helper: convert char to uppercase
char toUpper(char ch) {
    if (ch >= 'a' && ch <= 'z')
        return ch - ('a' - 'A');
    return ch;
}

int main() {
    char str[1000];
    int length = 0, i, j;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Calculate length excluding newline
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    // Check palindrome
    i = 0;
    j = length - 1;
    int palindrome = 1; // assume true

    while (i < j) {
        // Skip spaces
        if (str[i] == ' ') {
            i++;
            continue;
        }
        if (str[j] == ' ') {
            j--;
            continue;
        }

        if (toUpper(str[i]) != toUpper(str[j])) {
            palindrome = 0;
            break;
        }
        i++;
        j--;
    }

    if (palindrome)
        printf("The string is a palindrome.\n");
    else
        printf("The string is not a palindrome.\n");

    return 0;
}

