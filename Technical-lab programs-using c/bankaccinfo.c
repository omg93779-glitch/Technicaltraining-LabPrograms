#include <stdio.h>
#include <string.h>
struct BankAccount {
    int accountNumber;
    char name[50];
    char accountType;

    union {
        float interestRate;
        float overdraftLimit;
    } details;
};

int main() {
    struct BankAccount acc;
    printf("Enter Account Number: ");
    scanf("%d", &acc.accountNumber);
    getchar(); 

    printf("Enter Account Holder Name: ");
    fgets(acc.name, sizeof(acc.name), stdin);

    printf("Enter Account Type (S for Savings, C for Current): ");
    scanf(" %c", &acc.accountType);
    if (acc.accountType == 'S' || acc.accountType == 's') {
        printf("Enter Interest Rate: ");
        scanf("%f", &acc.details.interestRate);
    } else if (acc.accountType == 'C' || acc.accountType == 'c') {
        printf("Enter Overdraft Limit: ");
        scanf("%f", &acc.details.overdraftLimit);
    } else {
        printf("Invalid account type.\n");
        return 1;
    }
    printf("\n--- Account Information ---\n");
    printf("Account Number : %d\n", acc.accountNumber);
    printf("Account Holder : %s", acc.name);
    printf("Account Type   : %c\n", acc.accountType);

    if (acc.accountType == 'S' || acc.accountType == 's') {
        printf("Interest Rate  : %.2f%%\n", acc.details.interestRate);
    } else {
        printf("Overdraft Limit: %.2f\n", acc.details.overdraftLimit);
    }

    return 0;
}
