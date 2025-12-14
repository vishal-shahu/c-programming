#include <stdio.h>
#include <math.h>
int main(void)
{
    int a, b, c, img, real, root1, root2;

    printf("Enter the value of a:");
    scanf("%d", &a);

    printf("Enter the value of b:");
    scanf("%d", &b);

    printf("Enter the value of c:");
    scanf("%d", &c);

    int d = (b * b) - 4 * a * c;

    if (d > 0)
    {
        root1 = (-b - sqrt(d)) / (2 * a);
        root1 = (-b - sqrt(d)) / (2 * a);
        root1 = (-b + sqrt(d)) / (2 * a);
        printf("Nature of Roots: real and unequal\n");
        printf("root1 is %d\n", root1);
        printf("root2 is %d", root2);
    }

    else if (d < 0)
    {
        real = -b / (2 * a);
        img = sqrt(-d) / (2 * a);
        printf("Nature of Roots: imaginary\n");
        printf("root1 is %d - %d\n ℹ︎", real, img);
        printf("root2 is %d + %d\n ℹ︎ ", real, img);
    }

    else
    {
        printf("equal and real roots");
    }
    return 0;
}