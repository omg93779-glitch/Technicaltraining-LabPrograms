#include <stdio.h>
#include <stdlib.h>
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    FILE *fp;
    int choice;

    do {
        printf("\n--- Student Record Menu ---\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Records\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1:
                fp = fopen("students.dat", "ab");
                if (fp == NULL) {
                    printf("Error opening file!\n");
                    exit(1);
                }

                printf("Enter Roll Number: ");
                scanf("%d", &s.rollNo);
                getchar();

                printf("Enter Name: ");
                fgets(s.name, sizeof(s.name), stdin);

                printf("Enter Marks: ");
                scanf("%f", &s.marks);

                fwrite(&s, sizeof(s), 1, fp);
                fclose(fp);
                printf("Record added successfully.\n");
                break;

            case 2:
                fp = fopen("students.dat", "rb");
                if (fp == NULL) {
                    printf("No records found.\n");
                    break;
                }

                printf("\n--- Student Records ---\n");
                while (fread(&s, sizeof(s), 1, fp)) {
                    printf("Roll No: %d\n", s.rollNo);
                    printf("Name   : %s", s.name);
                    printf("Marks  : %.2f\n", s.marks);
                    printf("------------------------\n");
                }
                fclose(fp);
                break;

            case 3:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while(choice != 3);

    return 0;
}
