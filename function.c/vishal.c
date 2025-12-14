#include <stdio.h>

struct Book
{
    int book_id;
    char book_name[100];
    char book_author[50];
};

int main()
{
    struct Book books[5];

    FILE *fptr;
    fptr = fopen("library.txt", "w");

    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter data for Book #%d\n", i + 1);
        printf("Enter book id: ");
        scanf("%d", &books[i].book_id);

        printf("Enter book name: ");
        scanf("%s", books[i].book_name);

        printf("Enter book author: ");
        scanf("%s", books[i].book_author);
    }

    printf("Id \t Name \t \t Author\n");
    fprintf(fptr, "Id \t Name \t \t Author\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d \t %s \t \t %s \n", books[i].book_id, books[i].book_name, books[i].book_author);
        fprintf(fptr, "%d \t %s \t \t %s \n", books[i].book_id, books[i].book_name, books[i].book_author);
    }

    fclose(fptr);

    return 0;
}