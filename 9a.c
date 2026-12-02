#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], connected[200];
    char *s1, *s2, *dest;

    printf("Enter first string = ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter second string = ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';
    s1 = str1;
    s2 = str2;

    while (*s1 == *s2 && *s1 != '\0')
    {
        s1++;
        s2++;
    }

    if (*s1 == *s2)
        printf("\nBoth strings are equal\n");
    else
        printf("\nBoth strings are not equal\n");
    s1 = str1;
    s2 = str2;
    dest = connected;

    while (*s1 != '\0')
    {
        *dest = *s1;
        dest++;
        s1++;
    }

    while (*s2 != '\0')
    {
        *dest = *s2;
        dest++;
        s2++;
    }

    *dest = '\0';

    printf("Connected string = %s\n", connected);

    return 0;
}
