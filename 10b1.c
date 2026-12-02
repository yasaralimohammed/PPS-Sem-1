#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int len = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    while (str[len] != '\0')
    {
        len++;
    }

    printf("Reversed string: ");
    for (int i = len - 1; i >= 0; i--)
    {
        putchar(str[i]);
    }
    printf("\n");

    return 0;
}
