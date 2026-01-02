#ifndef header_h
#define header_h

#include <stdio.h>
#include <string.h>

#define RED         "\033[1;3;31m"
#define GREEN       "\033[1;32m"
#define YELLOW      "\033[1;3;33m"
#define BLUE        "\033[1;3;34m"
#define MAGENTA     "\033[1;3;35m"
#define CYAN        "\033[1;3;36m"
#define RESET       "\033[0m"

int validate_the_number(char *str,int base);

int string_to_number(char *str,int base);

void decimal_to_binary(int num);

void decimal_to_octal(int num);

void decimal_to_hexa(int num);

#endif