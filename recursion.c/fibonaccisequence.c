#include <stdio.h>
int fibo(int n);
int main()
{

    printf("fibo is %d\n", fibo(10));
    return 0;
}
int fibo(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }

    int fib1 = fibo(n - 1);
    int fib2 = fibo(n - 2);

    int fibN = fib1 + fib2;

    return fibN;
}
