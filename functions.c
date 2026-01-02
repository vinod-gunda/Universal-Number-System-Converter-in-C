#include "header.h"
int sign = 1;
unsigned long long int number = 0;
int validate_the_number(char *str,int base)
{
    int i = 0;
    if(str[i] == '-')
    {
        i++;
    }
    for(i;str[i];i++)
    {
        if(base == 2 && !(str[i] >= '0' && str[i] <='1'))
        {
            printf(RED"Invalid Binary Number...\n"RESET);
            return 0;
        }
        if(base == 8 && !(str[i] >= '0' && str[i] <='7'))
        {
            printf(RED"Invalid Octal Number...\n"RESET);
            return 0;
        }
        if(base == 10 && !(str[i] >= '0' && str[i] <='9'))
        {
            printf(RED"Invalid Decimal Number...\n"RESET);
            return 0;
        }
        if(base == 16 && !((str[i] >= '0' && str[i] <='9') || (str[i] >= 'a' && str[i] <='f') || (str[i] >= 'A' && str[i] <='F')))
        {
            printf(RED"Invalid Hexadecimal Number...\n"RESET);
            return 0;
        }   
    }
    return 1;
}


int string_to_number(char *str,int base)
{
    int i=0;
    if(str[i] == '-')
    {
        i++;
        sign = -1;
    }
    int num =0;
    for(i;str[i];i++)
    {
        if(str[i] >= '0' && str[i] <= '9')
        {
            num = num * base + str[i]-'0';
            number = number * base + str[i]-'0';
        }
        
        else if(str[i] >= 'a' && str[i] <= 'z')
        {
            num = num * base + 10 +str[i] - 'a';
            number = number * base + 10 +str[i] - 'a';
        }
        
        else if(str[i] >= 'A' && str[i] <= 'Z')
        {
            num = num * base + 10 +str[i] - 'A'; 
            number = number * base + 10 +str[i] - 'A'; 
        }    
    }
    return num;
}

void decimal_to_binary(int num)
{
    if(num == 0)
    {
        return;
    }
    int rem = 0;
    rem = num % 2;
    num = num/2;
    decimal_to_binary(num);
    printf("%d",rem);
}

void decimal_to_octal(int num)
{
    if(num == 0)
    {
        return;
    }
    int rem =0;
    rem = num % 8;
    num = num/8;
    decimal_to_octal(num);
    printf("%d",rem);
}


void decimal_to_hexa(int num)
{
    if(num == 0)
    {
        return;
    }
    int rem =0;
    rem = num % 16;
    num = num/16;
    decimal_to_hexa(num);
    if(rem < 10)
    printf("%d",rem);
    else
    printf("%c",rem + 55);
}

