#include <stdio.h>

int main(void)
{
    int n, sum = 0, i;

    printf("Enter the Number: ");
    scanf("%d", &n);

    if (n > 0)
    {
        for (i = 1; i <= n; i++)
        {
            sum = sum + i;
        }

        printf("Sum is %d\n", sum);
    }
    else
    {
        printf("Not valid");
    }

    return 0;
}
