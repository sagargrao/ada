#include<stdio.h>

int main()
{
    float weight[100], profit[100], ratio[100], x[100];
    int i, j, n;
    float maxprofit = 0, capacity;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    printf("Enter the weights:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%f", &weight[i]);
    }

    printf("Enter the profits:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%f", &profit[i]);
    }

    printf("Enter the maximum capacity of knapsack: ");
    scanf("%f", &capacity);

    for(i = 0; i < n; i++)
    {
        ratio[i] = profit[i] / weight[i];
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(ratio[i] < ratio[j])
            {
                float temp;

                temp = ratio[j];
                ratio[j] = ratio[i];
                ratio[i] = temp;

                temp = weight[j];
                weight[j] = weight[i];
                weight[i] = temp;

                temp = profit[j];
                profit[j] = profit[i];
                profit[i] = temp;
            }
        }
    }

    for(i = 0; i < n; i++)
    {
        x[i] = 0.0;
    }

    for(i = 0; i < n; i++)
    {
        if(weight[i] <= capacity)
        {
            x[i] = 1.0;
            maxprofit += profit[i];
            capacity -= weight[i];
        }
        else
        {
            x[i] = capacity / weight[i];
            maxprofit += profit[i] * x[i];
            break;
        }
    }

    printf("\nMaximum profit is : %.2f\n", maxprofit);

    printf("Solution vector is:\n");
    for(i = 0; i < n; i++)
    {
        printf("%.2f ", x[i]);
    }

    return 0;
}