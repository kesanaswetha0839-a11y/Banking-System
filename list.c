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
void viewAccounts()
{
    int i;
    if(count == 0)
    {
        printf("\nNo Accounts Available!\n");
        return;
    }
   printf("\n ALL CUSTOMER DETAILS \n");
   for(i = 0; i < count; i++)
    {
        printf("\nAccount Number : %d",accounts[i].accountNumber);
        printf("\nCustomer Name  : %s",accounts[i].name);
        printf("\nAddress : %s",accounts[i].address);
         printf("\nPhone Number   : %s",accounts[i].phone);
         printf("\nEmail : %s",accounts[i].email);

        printf("\nAccount Type   : %s", accounts[i].accountType);
       printf("\nBalance   : %.2f\n",accounts[i].balance);
      printf("\n");
    }
}

void searchAccount()
{
    int number, i;
    printf("\nEnter Account Number: ");
    scanf("%d", &number);

    for(i = 0; i < count; i++)
    {
        if(accounts[i].accountNumber == number)
        {
            printf("\n ACCOUNT DETAILS \n");
            printf("Account Number: %d\n",  accounts[i].accountNumber);
            printf("Customer Name: %s\n", accounts[i].name);
            printf("Account Type: %s\n",  accounts[i].accountType);
            printf("Phone Number: %s\n", accounts[i].phone);
            printf("Email: %s\n", accounts[i].email);
            printf("Balance: %.2f\n",  accounts[i].balance);
           return;
        }
    }

    printf("\nAccount Not Found!\n");
}
