#include <stdio.h>

void cube(int *ptr, int n)
{
    int i, j;

    printf("\nCubes of all elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", (*(ptr + i*n + j)) * (*(ptr + i*n + j)) * (*(ptr + i*n + j)));
        }
        printf("\n");
    }
}

int main()
{
    int n, i, j;
    
    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n][n];

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    cube(&a[0][0], n);

    return 0;
}