#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    if(strcmp(str, "bc") == 0 ||
       strcmp(str, "c") == 0 ||
       strcmp(str, "bcaaa") == 0)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
