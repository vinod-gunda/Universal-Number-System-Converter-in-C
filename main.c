#include "header.h"
extern int sign;
extern unsigned long long int number;
int validate_the_number(char *str,int base);
int main()
{
    char str[50];
    int base;
    printf("Enter the base: ");
    scanf("%d",&base);
    if(base != 2 && base != 8 && base != 10 && base != 16)
    {
        printf(RED"         Invalid base...\n");
        printf("Base should be 2 or 8 or 10 or 16\n"RESET);
        return -1;
    }
    printf("Enter the number: ");
    scanf("%s",str);

    if(!validate_the_number(str,base))
    {
        return -1;
    }
    int num = string_to_number(str,base);
    if (num != number)
    {
        printf(RED"Number is out of range...\n"RESET);
        return -1;
    }
    printf(GREEN"=============================================\n");
    printf("The Binary number: "YELLOW);
    if(sign == -1)
    printf("-");
    if(num == 0)
    printf("0");
    else
    decimal_to_binary(num);
    printf("\n");
    printf(GREEN"The Decimal number: "YELLOW);
    if(sign == -1)
    printf("-");
    printf("%d\n",num);
    printf(GREEN"The Octal Number: "YELLOW);
    if(sign == -1)
    printf("-");
    if(num == 0)
    printf("0");
    else
    decimal_to_octal(num);
    printf("\n");
    printf(GREEN"The Hexa Decimal Number: "YELLOW);
    if(sign == -1)
    printf("-");
    if(num == 0)
    printf("0");
    else
    decimal_to_hexa(num);
    printf("\n");
    printf(GREEN"=============================================\n");
}