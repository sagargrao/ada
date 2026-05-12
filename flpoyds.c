#include <stdio.h>

int main()
{
    int w[10][10];
    int n, i, j, k;

    printf("Enter the number of vertices:\n");
    scanf("%d", &n);

    printf("Enter the weighted matrix:\n");

    /* Input weighted matrix */
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &w[i][j]);
        }
    }

    /* Floyd's Warshall Algorithm */
    for (k = 0; k < n; k++)
    {
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                w[i][j] =
                    (w[i][j] < (w[i][k] + w[k][j]))
                    ? w[i][j]
                    : (w[i][k] + w[k][j]);
            }
        }
    }

    /* Display shortest path matrix */
    printf("\nThe shortest path matrix is:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d\t", w[i][j]);
        }

        printf("\n");
    }

    return 0;
}
