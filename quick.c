#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Partition Function */
int partition(int a[], int low, int high)
{
    int pivot = a[low];
    int i = low + 1;
    int j = high;
    int temp;

    while (i <= j)
    {
        /* Move i towards right */
        while (i <= high && a[i] <= pivot)
            i++;

        /* Move j towards left */
        while (j >= low && a[j] > pivot)
            j--;

        /* Swap elements */
        if (i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    /* Place pivot in correct position */
    a[low] = a[j];
    a[j] = pivot;

    return j;
}

/* Quick Sort Function */
void quicksort(int a[], int low, int high)
{
    if (low < high)
    {
        int s = partition(a, low, high);

        quicksort(a, low, s - 1);
        quicksort(a, s + 1, high);
    }
}

/* Main Function */
int main()
{
    int a[30000], i, n;

    clock_t start, stop;
    double time;

    printf("Enter the array size n: ");
    scanf("%d", &n);

    /* Generate random numbers */
    printf("\nGenerated Unsorted Array:\n");

    for (i = 0; i < n; i++)
    {
        a[i] = rand() % 100;
        printf("%d ", a[i]);
    }

    start = clock();

    quicksort(a, 0, n - 1);

    stop = clock();

    time = ((double)(stop - start)) / CLOCKS_PER_SEC;

    printf("\n\nSorted Array:\n");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n\nThe time taken to sort is %lf milliseconds\n", time * 1000);

    return 0;
} 
