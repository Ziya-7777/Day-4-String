#include <stdio.h>
#include <string.h>

int main()
{
    char name1[20];
    char name2[20];
    int isValid;

    printf("Enter your name1: ");
    scanf("%s",&name1);

    printf("Enter your name2: ");
    scanf("%s",name2);

    isValid = strcmp(name1,name2);

    printf("%d",isValid);

    return 0;
}