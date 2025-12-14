#include <stdio.h>
int Sum(int a, int b);
int main()
{
    int a, b;
    printf("enter number a:");
    scanf("%d", &a);
    printf("enter number b:");
    scanf("%d", &b);

    int s = Sum(a, b);
    printf("sum is %d\n", s);
    return 0;
}
int Sum(int a, int b)
{
    return a + b;
}