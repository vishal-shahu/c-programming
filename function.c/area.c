#include <stdio.h>

float circleArea(float radius);
float squareArea(float side);
float rectangleArea(float a, float b);

int main()
{
    float a, b, radius, side;

    printf("Enter value a: ");
    scanf("%f", &a);

    printf("Enter value b: ");
    scanf("%f", &b);

    printf("Enter radius for circle: ");
    scanf("%f", &radius);

    printf("Enter side length for square: ");
    scanf("%f", &side);

    float rectangle = rectangleArea(a, b);
    float circle = circleArea(radius);
    float square = squareArea(side);

    printf("Rectangle area is: %f\n", rectangle);
    printf("Circle area is: %f\n", circle);
    printf("Square area is: %f\n", square);

    return 0;
}

float circleArea(float radius)
{
    return 3.14 * radius * radius;
}

float squareArea(float side)
{
    return side * side;
}

float rectangleArea(float a, float b)
{
    return a * b;
}
