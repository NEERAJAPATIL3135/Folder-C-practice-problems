#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

typedef struct {
    char name[50];
    char address[100];
    char phone[20];
} Contact;

void addContact();
void displayContacts();
void searchByName();
void deleteContact();
void editContact();

int main() {
    int choice;

    do {
        printf("\nTelephone Directory (Text Mode)\n");
        printf("1. Add Contact\n");
        printf("2. Display All Contacts\n");
        printf("3. Search Contact by Name\n");
        printf("4. Delete Contact by Name\n");
        printf("5. Edit Contact by Name\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); // consume newline

        switch (choice) {
            case 1: addContact(); break;
            case 2: displayContacts(); break;
            case 3: searchByName(); break;
            case 4: deleteContact(); break;
            case 5: editContact(); break;
            case 6: printf("Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 6);

    return 0;
}

void addContact() {
    FILE *fp = fopen("directory.txt", "a");
    if (!fp) {
        perror("Unable to open file");
        return;
    }

    Contact c;

    printf("Enter Name: ");
    fgets(c.name, sizeof(c.name), stdin);
    c.name[strcspn(c.name, "\n")] = 0; // remove newline

    printf("Enter Address: ");
    fgets(c.address, sizeof(c.address), stdin);
    c.address[strcspn(c.address, "\n")] = 0;

    printf("Enter Phone: ");
    fgets(c.phone, sizeof(c.phone), stdin);
    c.phone[strcspn(c.phone, "\n")] = 0;

    fprintf(fp, "%s|%s|%s\n", c.name, c.address, c.phone);
    fclose(fp);

    printf("Contact added successfully.\n");
}

void displayContacts() {
    FILE *fp = fopen("directory.txt", "r");
    if (!fp) {
        printf("No contacts found.\n");
        return;
    }

    char line[200];
    printf("\nName\tAddress\tPhone\n");
    printf("-------------------------------------------------\n");
    while (fgets(line, sizeof(line), fp)) {
        char *name = strtok(line, "|");
        char *address = strtok(NULL, "|");
        char *phone = strtok(NULL, "|\n");

        if (name && address && phone)
            printf("%s\t%s\t%s\n", name, address, phone);
    }

    fclose(fp);
}

void searchByName() {
    char searchName[50];
    printf("Enter name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = 0;

    FILE *fp = fopen("directory.txt", "r");
    if (!fp) {
        printf("No contacts found.\n");
        return;
    }

    char line[200];
    int found = 0;
    while (fgets(line, sizeof(line), fp)) {
        char *name = strtok(line, "|");
        char *address = strtok(NULL, "|");
        char *phone = strtok(NULL, "|\n");

        if (name && strcmp(name, searchName) == 0) {
            printf("Found:\nName: %s\nAddress: %s\nPhone: %s\n", name, address, phone);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Contact not found.\n");

    fclose(fp);
}

void deleteContact() {
    char delName[50];
    printf("Enter name to delete: ");
    fgets(delName, sizeof(delName), stdin);
    delName[strcspn(delName, "\n")] = 0;

    FILE *fp = fopen("directory.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    if (!fp || !temp) {
        perror("File error");
        return;
    }

    char line[200];
    int found = 0;

    while (fgets(line, sizeof(line), fp)) {
        char lineCopy[200];
        strcpy(lineCopy, line);
        char *name = strtok(lineCopy, "|");
        if (name && strcmp(name, delName) == 0) {
            found = 1;
            // skip writing to temp file (deleting)
        } else {
            fputs(line, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    if (found) {
        remove("directory.txt");
        rename("temp.txt", "directory.txt");
        printf("Contact deleted successfully.\n");
    } else {
        remove("temp.txt");
        printf("Contact not found.\n");
    }
}

void editContact() {
    char editName[50];
    printf("Enter name to edit: ");
    fgets(editName, sizeof(editName), stdin);
    editName[strcspn(editName, "\n")] = 0;

    FILE *fp = fopen("directory.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    if (!fp || !temp) {
        perror("File error");
        return;
    }

    char line[200];
    int found = 0;

    while (fgets(line, sizeof(line), fp)) {
        char lineCopy[200];
        strcpy(lineCopy, line);
        char *name = strtok(lineCopy, "|");

        if (name && strcmp(name, editName) == 0) {
            found = 1;

            Contact c;

            printf("Editing contact for %s\n", editName);

            printf("Enter new Name: ");
            fgets(c.name, sizeof(c.name), stdin);
            c.name[strcspn(c.name, "\n")] = 0;

            printf("Enter new Address: ");
            fgets(c.address, sizeof(c.address), stdin);
            c.address[strcspn(c.address, "\n")] = 0;

            printf("Enter new Phone: ");
            fgets(c.phone, sizeof(c.phone), stdin);
            c.phone[strcspn(c.phone, "\n")] = 0;

            fprintf(temp, "%s|%s|%s\n", c.name, c.address, c.phone);
        } else {
            fputs(line, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    if (found) {
        remove("directory.txt");
        rename("temp.txt", "directory.txt");
        printf("Contact updated successfully.\n");
    } else {
        remove("temp.txt");
        printf("Contact not found.\n");
    }
}

