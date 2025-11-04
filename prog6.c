#include <stdio.h>
#include <string.h>

int main()
{
    char firstname[20];
    char lastname[20];
    
    printf("Enter your firstname: ");
    gets(firstname);

    printf("Enter your lastname: ");
    gets(lastname);

    strcat(firstname,lastname);

    printf("Enter your Full-name: %s",firstname);
   
    return 0;
}