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
void updateAccount()
{
    int number, pin, i, choice;
    printf("\nEnter Account Number: ");
    scanf("%d", &number);
    printf("Enter PIN: ");
    scanf("%d", &pin);
 for(i = 0; i < count; i++)
    {
        if(accounts[i].accountNumber == number &&
           accounts[i].pin == pin)
        {
            printf("\n1. Update Name");
            printf("\n2. Update Address");
            printf("\n3. Update Phone Number");
            printf("\n4. Update Email");
            printf("\n5. Update Account Type");
            printf("\nEnter Choice: ");
            scanf("%d", &choice);
         switch(choice)
            {
                case 1:
                    printf("Enter New Name: ");
                    scanf(" %49[^\n]", accounts[i].name);
                    break;

                case 2:
                    printf("Enter New Address: ");
                    scanf(" %99[^\n]", accounts[i].address);
                    break;

                case 3:
                    printf("Enter New Phone: ");
                    scanf("%14s", accounts[i].phone);
                    break;

                case 4:
                    printf("Enter New Email: ");
                    scanf("%49s", accounts[i].email);
                    break;

                case 5:
                    printf("Enter Account Type: ");
                    scanf("%19s", accounts[i].accountType);
                    break;

                default:
                    printf("\nInvalid Choice!\n");
                    return;
            }
             printf("\nAccount Updated Successfully!\n");
            return;
        }
    }
 printf("\nInvalid Account Number or PIN!\n");
}
 void deleteAccount()
{
    int number, pin, i, j;
    printf("\nEnter Account Number: ");
    scanf("%d", &number);
    printf("Enter PIN: ");
    scanf("%d", &pin);
  for(i = 0; i < count; i++)
    {
        if(accounts[i].accountNumber == number &&
           accounts[i].pin == pin)
        {
            for(j = i; j < count - 1; j++)
            {
                accounts[j] = accounts[j + 1];
            }
            count--;
           printf("\nAccount Deleted Successfully!\n");
            return;
        }
    }
   printf("\nAccount Not Found!\n");
}
