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
                state = (str[i] == 'a') ? 1 : 2;
                break;

            case 2:
                state = (str[i] == 'a') ? 1 : 3;
                break;

            case 3:
                state = (str[i] == 'a') ? 4 : 0;
                break;

            case 4:
                state = (str[i] == 'a') ? 1 : 2;
                break;
        }
    }

    if(state == 4)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
