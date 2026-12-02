
#include <stdio.h>
#include <string.h>

void main()
{
char str1[20];
int i=0;
printf("enter the first string = ");
fgets(str1,sizeof(str1),stdin);
i=strlen(str1);
printf("\n length = %d",i);

}
