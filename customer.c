#include <stdio.h>
#include <string.h>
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
void createAccount()
{
    if(count >= MAX)
    {
        printf("\nAccount limit reached!\n");
        return;
    }

    accounts[count].accountNumber = 1001 + count;
    printf("\nEnter Customer Name: ");
    scanf(" %49[^\n]", accounts[count].name);
    printf("Enter Address: ");
    scanf(" %99[^\n]", accounts[count].address);
    printf("Enter Phone Number: ");
    scanf("%14s", accounts[count].phone);

    printf("Enter Email Address: ");
    scanf("%49s", accounts[count].email);
    printf("Enter Account Type (Savings/Current): ");
    scanf("%19s", accounts[count].accountType);
    printf("Create 4-digit PIN: ");
    scanf("%d", &accounts[count].pin);
    printf("Enter Initial Deposit (Minimum 2000): ");
    scanf("%f", &accounts[count].balance);

    if(accounts[count].balance < 2000 ||
       accounts[count].pin < 1000 ||
       accounts[count].pin > 9999)
    {
        printf("\nInvalid Deposit or PIN!\n");
        return;
    }
    printf("\nAccount Created Successfully!\n");
    printf("Account Number: %d\n",
           accounts[count].accountNumber);
  count++;
}
