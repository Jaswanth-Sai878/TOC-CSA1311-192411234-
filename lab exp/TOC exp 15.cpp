#include <stdio.h>

int main()
{
    char str[100];
    int i, state = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '0')
            state = 1;
        else if(str[i] == '1')
        {
            if(state == 1)
                state = 2;
            else
                state = 0;
        }
        else
            state = -1;

        if(state == -1)
            break;
    }

    if(state == 2)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
