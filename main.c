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
struct Account accounts[MAX];
int count = 0;
void createAccount();
void viewAccounts();
void depositMoney();
void withdrawMoney();
void searchAccount();
void saveData();
void loadData();
int main()
{
    int choice;
    loadData();
     do
    {
        printf("\n BANKING MANAGEMENT SYSTEM \n");
        printf("1. Create New Account\n");
        printf("2. View All Accounts\n");
        printf("3. Deposit Money\n");
        printf("4. Withdraw Money\n");
        printf("5. Search Account\n");
        printf("6. Save Account Details\n");
        printf("0. Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                createAccount();
                break;

            case 2:
                viewAccounts();
                break;

            case 3:
                depositMoney();
                break;

            case 4:
                withdrawMoney();
                break;

            case 5:
                searchAccount();
                break;

            case 6:
                saveData();
                break;

            case 0:
                saveData();
                printf("\nThank you for using Banking System!\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(choice != 0);

    return 0;
}
