#include <stdio.h>
#include <string.h>

int main()
{
    char name1[20];
    char name2[20];
    
    printf("Enter your name: ");
    scanf("%s",&name1);

    strcpy(name2,name1);
    strrev(name2);
    
    printf("\n Enter your name1: %s",name1);
    printf("\n Enter your name2: %s",name2);

    return 0;
}