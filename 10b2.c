#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    printf("enter a string = ");
    gets(str);
    strrev(str);
    printf("reverse of string = %s",str);
    return 0;
    }
