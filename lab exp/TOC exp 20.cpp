#include <stdio.h>

int main()
{
    char str[100];
    int i, state = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        switch(state)
        {
            case 0:
                state = (str[i] == 'a') ? 1 : 0;
                break;

            case 1:
                if(str[i] == 'a')
                    state = 1;
                else if(str[i] == 'b')
                    state = 2;
                else
                    state = 0;
                break;

            case 2:
                if(str[i] == 'a')
                    state = 1;
                else if(str[i] == 'c')
                    state = 3;
                else
                    state = 0;
                break;

            case 3:
                state = (str[i] == 'a') ? 1 : 0;
                break;
        }

        if(str[i] != 'a' && str[i] != 'b' && str[i] != 'c')
        {
            state = -1;
            break;
        }
    }

    if(state == 3)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
