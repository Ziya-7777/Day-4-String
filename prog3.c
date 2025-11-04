#include <stdio.h>
#include <string.h>

int main()
{
    char name[20];
    int length;
    
    printf("Enter your name: ");
    scanf("%s",&name);

    name[20] = strlwr(name);

    printf("Your name in lower-case: %s",name);
    
    
    return 0;
}