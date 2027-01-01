#include <stdio.h>

struct account
{
    int acc_no;
    char name[30];
    float balance;
};

void deposit(struct account *a)
{
    float amount;

    printf("Enter amount to deposit: ");
    scanf("%f", &amount);

    if(amount > 0)
    {
        a->balance += amount;
        printf("Amount deposited successfully!\n");
    }
    else
        printf("Invalid amount!\n");
}

void withdraw(struct account *a)
{
    float amount;

    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if(amount > 0 && amount <= a->balance)
    {
        a->balance -= amount;
        printf("Amount withdrawn successfully!\n");
    }
    else
        printf("Insufficient balance or invalid amount!\n");
}

void main()
{
    struct account a;

    int choice;

    printf("Enter account number: ");
    scanf("%d", &a.acc_no);

    printf("Enter account holder name: ");
    scanf(" %29[^\n]", a.name);

    a.balance = 0;

    do
    {
        printf("\n--- BANKING SYSTEM ---");
        printf("\n1. Deposit");
        printf("\n2. Withdraw");
        printf("\n3. Balance Enquiry");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                deposit(&a);
                break;

            case 2:
                withdraw(&a);
                break;

            case 3:
                printf("\nAccount Number: %d", a.acc_no);
                printf("\nAccount Holder: %s", a.name);
                printf("\nAvailable Balance: %.2f\n", a.balance);
                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);
}
