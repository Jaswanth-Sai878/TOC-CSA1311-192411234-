#include <stdio.h>

int main()
{
    char str[100];
    int i, state = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == 'a')
        {
            if(state == 0)
                state = 1;
            else
                state = 0;
        }
    }

    if(state == 0)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
