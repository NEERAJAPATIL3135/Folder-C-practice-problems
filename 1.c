#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    int age;
    float marks;
};

int main() {
    struct Student students[10];

    // Input student details
    for (int i = 0; i < 10; i++) {
        printf("Enter details of student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &students[i].rollNo);
        printf("Name: ");
        getchar();  // consume leftover newline
        fgets(students[i].name, sizeof(students[i].name), stdin);

        // Remove newline character from name if present
        int len = 0;
        while (students[i].name[len] != '\0') {
            if (students[i].name[len] == '\n') {
                students[i].name[len] = '\0';
                break;
            }
            len++;
        }

        printf("Age: ");
        scanf("%d", &students[i].age);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
        printf("\n");
    }

    // Print student details
    printf("\nStudent Details:\n");
    printf("RollNo\tName\t\tAge\tMarks\n");
    for (int i = 0; i < 10; i++) {
        printf("%d\t%-15s\t%d\t%.2f\n", students[i].rollNo, students[i].name, students[i].age, students[i].marks);
    }

    return 0;
}

