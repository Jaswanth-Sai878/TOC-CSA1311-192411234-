#include <stdio.h>

int main()
{
    char str[100];
    int i, state = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(state == 0)
        {
            if(str[i] == 'a')
                state = 1;
        }
        else if(state == 1)
        {
            if(str[i] == 'b')
                state = 2;
            else if(str[i] != 'a')
                state = -1;
        }
        else if(state == 2)
        {
            break;
        }

        if(state == -1)
            break;
    }

    if(state == 2)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
