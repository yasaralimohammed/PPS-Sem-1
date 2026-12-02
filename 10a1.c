#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[20];
    int i = 0;
    int n = 0;

    printf("enter the first string = ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    while (str1[i] != '\0')
    {
        n++;
        i++;
    }

    printf("\nlength = %d\n", n);

    return 0;
}
