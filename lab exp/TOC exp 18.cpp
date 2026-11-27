#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int len;

    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    if(len >= 2 &&
       ((str[0] == 'a' && str[len-1] == 'b') ||
        (str[0] == 'b' && str[len-1] == 'a')))
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
