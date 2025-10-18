#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Employee {
    int id;
    char name[50];
    float salary;
};
void addEmployee() {
    struct Employee emp;
    FILE *fp = fopen("employees.dat", "ab");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);
    getchar();

    printf("Enter Name: ");
    fgets(emp.name, sizeof(emp.name), stdin);

    printf("Enter Salary: ");
    scanf("%f", &emp.salary);

    fwrite(&emp, sizeof(emp), 1, fp);
    fclose(fp);
    printf("Employee added successfully.\n");
}
void displayEmployees() {
    struct Employee emp;
    FILE *fp = fopen("employees.dat", "rb");

    if (fp == NULL) {
        printf("No employee records found.\n");
        return;
    }

    printf("\n--- Employee Records ---\n");
    while (fread(&emp, sizeof(emp), 1, fp)) {
        printf("ID     : %d\n", emp.id);
        printf("Name   : %s", emp.name);
        printf("Salary : %.2f\n", emp.salary);
        printf("------------------------\n");
    }

    fclose(fp);
}
void searchEmployee() {
    int searchId, found = 0;
    struct Employee emp;
    FILE *fp = fopen("employees.dat", "rb");

    if (fp == NULL) {
        printf("No employee records found.\n");
        return;
    }

    printf("Enter Employee ID to search: ");
    scanf("%d", &searchId);

    while (fread(&emp, sizeof(emp), 1, fp)) {
        if (emp.id == searchId) {
            printf("\nEmployee Found:\n");
            printf("ID     : %d\n", emp.id);
            printf("Name   : %s", emp.name);
            printf("Salary : %.2f\n", emp.salary);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Employee with ID %d not found.\n", searchId);

    fclose(fp);
}

int main() {
    int choice;

    do {
        printf("\n--- Employee Management Menu ---\n");
        printf("1. Add Employee\n");
        printf("2. Display All Employees\n");
        printf("3. Search Employee by ID\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();
        switch (choice) {
            case 1: addEmployee(); break;
            case 2: displayEmployees(); break;
            case 3: searchEmployee(); break;
            case 4: printf("Exiting program.\n"); break;
            default: printf("Invalid choice. Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
