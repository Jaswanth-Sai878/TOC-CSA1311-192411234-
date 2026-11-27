#include <stdio.h>

int main()
{
    int n, e[10][10], i, j, k;
    int closure[10][10];

    printf("Enter number of states: ");
    scanf("%d", &n);

    printf("Enter epsilon transition matrix:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &e[i][j]);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            closure[i][j] = e[i][j];

        closure[i][i] = 1;
    }

    for(k = 0; k < n; k++)
        for(i = 0; i < n; i++)
            for(j = 0; j < n; j++)
                closure[i][j] = closure[i][j] ||
                (closure[i][k] && closure[k][j]);

    printf("\nEpsilon Closure:\n");

    for(i = 0; i < n; i++)
    {
        printf("E(%d) = { ", i);

        for(j = 0; j < n; j++)
            if(closure[i][j])
                printf("%d ", j);

        printf("}\n");
    }

    return 0;
}
