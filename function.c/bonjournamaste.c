#include <stdio.h>
void bonjour();
void namaste();
int main()
{
    char f, ch;

    printf("enter i for indian or f for french:");
    scanf("%c", &ch);
    if (ch == f)
    {
        bonjour();
    }
    else
    {
        namaste();
    }
    return 0;
}
void namaste()
{
    printf("namaste\n");
}
void bonjour()
{
    printf("bonjour\n");
}