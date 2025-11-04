#include <stdio.h>
#include <string.h>

int main()
{
    char name[20];
    int length;
    
    printf("Enter your name: ");
    scanf("%s",&name);

    name[20] = strupr(name);

    printf("Your name in upper-case: %s",name);
    
    
    return 0;
}