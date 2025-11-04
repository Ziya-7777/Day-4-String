#include <stdio.h>
#include <string.h>

int main()
{
    char name[20];
    int length;

    printf("Enter your name: ");
    scanf("%s",&name);

    length = strlen(name);

    printf("\n Enter your name: %s",name);
    printf("\n Enter the length: %d",length);

    return 0;
}