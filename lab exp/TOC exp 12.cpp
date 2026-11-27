#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    if(strcmp(str, "a") == 0 ||
       strcmp(str, "ac") == 0 ||
       strcmp(str, "bac") == 0)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
