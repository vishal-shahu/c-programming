#include <stdio.h>
#include <math.h>
int main()
{
    int a, b;
    printf("enter number a:");
    scanf("%d", &a);
    printf("enter number b:");
    scanf("%d", &b);

    int p = pow(a, b);
    printf("power is %lf", pow(a, b));
    return 0;
}