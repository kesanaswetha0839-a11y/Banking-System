#ifndef BANKING_H
#define BANKING_H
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
void createAccount();
void viewAccounts();
void depositMoney();
void withdrawMoney();
void searchAccount();
void saveData();
void loadData();

#endif
