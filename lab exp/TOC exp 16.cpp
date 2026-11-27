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
            state = (state + 1) % 3;
        else if(str[i] != 'b')
            state = -1;

        if(state == -1)
            break;
    }

    if(state == 0)
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
