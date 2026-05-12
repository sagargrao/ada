#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Function Declaration */
void selectionSort(int a[], int n)
{
    int i, j, temp, min;

    for (i = 0; i < n - 1; i++)
    {
        /* Assume current index is minimum */
        min = i;

        /* Find actual minimum element */
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
                min = j;
        }

        /* Swap elements */
        temp = a[min];
        a[min] = a[i];
        a[i] = temp;
    }
}
/* Main Function */
int main()
{
    int n, i;
    int a[50000];

    clock_t start, stop;
    double time;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    /* Generate random array elements */
    for (i = 0; i < n; i++)
        a[i] = rand() % 100;

    printf("\nArray elements to be sorted are:\n");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    start = clock();

    /* Call Selection Sort Function */
    selectionSort(a, n);

    stop = clock();

    printf("\n\nThe sorted elements are:\n");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    time = (double)(stop - start) / CLOCKS_PER_SEC;

    printf("\n\nThe time taken to sort is %lf millisec", time * 1000);

    return 0;
}

