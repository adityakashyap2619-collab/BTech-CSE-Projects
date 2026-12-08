#include <stdio.h>
int main()
{
    int a[5], i;
    int *p;

    p = &a[0];

    printf("Enter 5 numbers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *p);
        p++;
    }

    return 0;
}

