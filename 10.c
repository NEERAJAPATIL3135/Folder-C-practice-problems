#include <stdio.h>

void printDaySuffix(int day) {
    if (day >= 11 && day <= 13) {
        printf("th");
        return;
    }
    switch(day % 10) {
        case 1: printf("st"); break;
        case 2: printf("nd"); break;
        case 3: printf("rd"); break;
        default: printf("th");
    }
}

int main() {
    int d, m, y;

    printf("Enter date (d m y): ");
    scanf("%d %d %d", &d, &m, &y);

    if (d < 1 || d > 31 || m < 1 || m > 12 || y < 1) {
        printf("Invalid date input.\n");
        return 1;
    }

    printf("%d", d);
    printDaySuffix(d);
    printf(" ");

    switch(m) {
        case 1: printf("January"); break;
        case 2: printf("February"); break;
        case 3: printf("March"); break;
        case 4: printf("April"); break;
        case 5: printf("May"); break;
        case 6: printf("June"); break;
        case 7: printf("July"); break;
        case 8: printf("August"); break;
        case 9: printf("September"); break;
        case 10: printf("October"); break;
        case 11: printf("November"); break;
        case 12: printf("December"); break;
        default: printf("Invalid month");
    }

    printf(", %d\n", y);

    return 0;
}

