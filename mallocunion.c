#include <stdio.h>
#include <stdlib.h>

union book
{
    int bid;
    char bname[100];
    char aname[100];
};

int main()
{
    int n, i;
    union book *b;
    printf("Enter number of books: ");
    scanf("%d", &n);
    b = (union book *)malloc(n * sizeof(union book));

    if (b == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }
    printf("\nEnter book IDs:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i].bid);
    }
    printf("\nBook IDs are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", b[i].bid);
    }
    printf("\nEnter book names:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%s", b[i].bname);
    }
    printf("\nBook names are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%s\n", b[i].bname);
    }
    free(b);

    return 0;
}