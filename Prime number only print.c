
#include <stdio.h>

int main()
{
    int a, p, i, j;

    printf("Enter the number:- ");
    scanf("%d", &a);

    for(i = 2; i <= a; i++)
    {
        p = 0;

        for(j = 2; j < i; j++)
        {
            if(i % j == 0)
            {
                p = 1;
                break;
            }
        }

        if(p == 0)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}

