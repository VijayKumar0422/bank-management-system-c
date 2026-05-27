#include <stdio.h>
#include <stdlib.h>

struct account
{
    int accno;
    char name[50];
    float balance;
};

FILE *fp;
struct account a;

void createAccount();
void depositMoney();
void withdrawMoney();
void displayAccount();

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- Bank Management System ---\n");

        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Display Account\n");
        printf("5. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            createAccount();
            break;

        case 2:
            depositMoney();
            break;

        case 3:
            withdrawMoney();
            break;

        case 4:
            displayAccount();
            break;

        case 5:
            exit(0);

        default:
            printf("Invalid Choice\n");
        }
    }

    return 0;
}

void createAccount()
{
    fp = fopen("bank.txt", "ab");

    printf("Enter Account Number: ");
    scanf("%d", &a.accno);

    printf("Enter Name: ");
    scanf(" %[^\n]", a.name);

    printf("Enter Initial Balance: ");
    scanf("%f", &a.balance);

    fwrite(&a, sizeof(a), 1, fp);

    fclose(fp);

    printf("Account Created Successfully\n");
}

void depositMoney()
{
    FILE *ft;

    int acc;
    float amt;
    int found = 0;

    printf("Enter Account Number: ");
    scanf("%d", &acc);

    printf("Enter Amount To Deposit: ");
    scanf("%f", &amt);

    fp = fopen("bank.txt", "rb");
    ft = fopen("temp.txt", "wb");

    while (fread(&a, sizeof(a), 1, fp) == 1)
    {
        if (a.accno == acc)
        {
            a.balance += amt;
            found = 1;
        }

        fwrite(&a, sizeof(a), 1, ft);
    }

    fclose(fp);
    fclose(ft);

    remove("bank.txt");
    rename("temp.txt", "bank.txt");

    if (found)
    {
        printf("Money Deposited Successfully\n");
    }
    else
    {
        printf("Account Not Found\n");
    }
}

void withdrawMoney()
{
    FILE *ft;

    int acc;
    float amt;
    int found = 0;

    printf("Enter Account Number: ");
    scanf("%d", &acc);

    printf("Enter Amount To Withdraw: ");
    scanf("%f", &amt);

    fp = fopen("bank.txt", "rb");
    ft = fopen("temp.txt", "wb");

    while (fread(&a, sizeof(a), 1, fp) == 1)
    {
        if (a.accno == acc)
        {
            if (a.balance >= amt)
            {
                a.balance -= amt;
                found = 1;
            }
        }

        fwrite(&a, sizeof(a), 1, ft);
    }

    fclose(fp);
    fclose(ft);

    remove("bank.txt");
    rename("temp.txt", "bank.txt");

    if (found)
    {
        printf("Money Withdrawn Successfully\n");
    }
    else
    {
        printf("Account Not Found Or Insufficient Balance\n");
    }
}

void displayAccount()
{
    fp = fopen("bank.txt", "rb");

    while (fread(&a, sizeof(a), 1, fp) == 1)
    {
        printf("Account No : %d\n", a.accno);
        printf("Name : %s\n", a.name);
        printf("Balance : %.2f\n", a.balance);
        printf("--------------------------\n");
    }

    fclose(fp);
}