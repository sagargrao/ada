#include<stdio.h>

int main()
{
    int w[100], v[100], W;
    int i, j, n;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    printf("Enter the weights:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &w[i]);
    }

    printf("Enter the profits:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &v[i]);
    }

    printf("Enter the maximum capacity of knapsack: ");
    scanf("%d", &W);

    int V[n+1][W+1];

    /* Build table */
    for(i = 0; i <= n; i++)
    {
        for(j = 0; j <= W; j++)
        {
            if(i == 0 || j == 0)
            {
                V[i][j] = 0;
            }
            else if(w[i-1] <= j)
            {
                int include = v[i-1] + V[i-1][j-w[i-1]];
                int exclude = V[i-1][j];

                V[i][j] = (include > exclude) ? include : exclude;
            }
            else
            {
                V[i][j] = V[i-1][j];
            }
        }
    }

    printf("\nFinal Matrix:\n");

    for(i = 0; i <= n; i++)
    {
        for(j = 0; j <= W; j++)
        {
            printf("%3d ", V[i][j]);
        }
        printf("\n");
    }

    printf("\nMaximum Profit = %d\n", V[n][W]);

    return 0;
}