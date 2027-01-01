#include <stdio.h>
#define MAX 100
struct Account
{
    int accountNumber;
    int pin;
    char name[50];
    char address[100];
    char phone[15];
    char email[50];
    char accountType[20];
    float balance;
};
extern struct Account accounts[MAX];
extern int count;
void depositMoney()
{
    int number, pin, i;
    float amount;
    printf("\nEnter Account Number: ");
    scanf("%d", &number);
    printf("Enter PIN: ");
    scanf("%d", &pin);
   for(i = 0; i < count; i++)
    {
        if(accounts[i].accountNumber == number && accounts[i].pin == pin)
        {
            printf("Enter Deposit Amount: ");
            scanf("%f", &amount);
        if(amount > 0)
            {
                accounts[i].balance = accounts[i].balance + amount;
               printf("\nMoney Deposited Successfully!\n");
                printf("Updated Balance: %.2f\n",accounts[i].balance);
            }
            else
            {
                printf("\nInvalid Deposit Amount!\n");
            }

            return;
        }
    }
  printf("\nInvalid Account Number or PIN!\n");
}

void withdrawMoney()
{
    int number, pin, i;
    float amount;
    printf("\nEnter Account Number: ");
    scanf("%d", &number);
    printf("Enter PIN: ");
    scanf("%d", &pin);
 for(i = 0; i < count; i++)
    {
        if(accounts[i].accountNumber == number &&
           accounts[i].pin == pin)
        {
            printf("Enter Withdrawal Amount: ");
            scanf("%f", &amount);
            if(amount <= 0)
            {
                printf("\nInvalid Withdrawal Amount!\n");
            }
            else if(amount > accounts[i].balance)
            {
                printf("\nInsufficient Balance!\n");
            }
            else
            {
                accounts[i].balance = accounts[i].balance - amount;
               printf("\nWithdrawal Successful!\n");
                printf("Remaining Balance: %.2f\n",accounts[i].balance);
            }
           return;
        }
    }
   printf("\nInvalid Account Number or PIN!\n");
}
