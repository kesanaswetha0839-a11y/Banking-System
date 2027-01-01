#include <stdio.h>
#include <string.h>
#include <ctype.h>
void clearInputBuffer()
{
    int ch;
    while((ch = getchar()) != '\n' && ch != EOF)
    {
        // Clear remaining characters
    }
}
int readInteger()
{
    int number;
    while(scanf("%d", &number) != 1)
    {
        printf("Invalid input! Enter a number: ");
        clearInputBuffer();
    }
 clearInputBuffer();
 return number;
}
float readAmount()
{
    float amount;
    while(scanf("%f", &amount) != 1 || amount <= 0)
    {
        printf("Invalid amount! Enter a positive amount: ");
       clearInputBuffer();
    }
clearInputBuffer();

    return amount;
}
int validatePIN(int pin)
{
    if(pin >= 1000 && pin <= 9999)
    {
        return 1;
    }
 return 0;
}
int validateEmail(char email[])
{
    if(strchr(email, '@') != NULL &&
       strchr(email, '.') != NULL)
    {
        return 1;
    }
    return 0;
}
