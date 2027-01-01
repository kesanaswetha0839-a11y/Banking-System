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
void saveData()
{
    FILE *fp;
    fp = fopen("customersDetails.dat", "wb");
   if(fp == NULL)
    {
        printf("\nUnable to open file!\n");
        return;
    }
    fwrite(&count, sizeof(int), 1, fp);
    fwrite(accounts, sizeof(struct Account),
           count, fp);
    fclose(fp);
    printf("\nAccount Details Saved Successfully!\n");
}
void loadData()
{
    FILE *fp;
    fp = fopen("customersDetails.dat", "rb");
   if(fp == NULL)
    {
        return;
    }
  if(fread(&count, sizeof(int), 1, fp) != 1 ||
       count < 0 || count > MAX)
    {
        count = 0;
        fclose(fp);
        return;
    }

    fread(accounts, sizeof(struct Account),
          count, fp);
   fclose(fp);
   printf("\nAccount Details Loaded Successfully!\n");
}
