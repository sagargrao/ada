#include<stdio.h>
#include<stdlib.h>
#include<math.h>

void merge(int a[] , int b[] ,int c[] , int p, int q ){
    int i = 0, j = 0, k = 0;

    while((i<p)&& (j<q)){
        if(b[i] <= c[j])
            a[k++] = b[i++];
        else 
            a[k++] = c[j++];
    }
    while(i<p){
        a[k++] = b[i++];
    }
    while(j<q){
        a[k++] = c[j++];
    }
}

void mergesort(int a[] , int n){
    int mid, i;
    int b[100], c[100];
    if(n>1){
        mid = n/2;
        for(i = 0; i < mid; i++){
            b[i] = a[i];
        }
        for(i = mid; i < n; i++){
            c[i-mid] = a[i];
        }
        mergesort(b , mid);
        mergesort(c , n-mid);
        merge(a , b , c , mid , n-mid);
    }
}

int main(){
    int a[100] , n , i ;
    printf("Enter the number of elements : ");
    scanf("%d" , &n);
    printf("Enter the elements : ");
    for(i =0 ; i<n ; i++){
       a[i] = rand() % 100; // Generating random numbers between 0 and 99
    }
    printf("Original array is : ");
    for(i =0 ; i<n ; i++){
        printf("%d " , a[i]);
    }   
    mergesort(a , n);
    printf("Sorted array is : ");
    for(i =0 ; i<n ; i++){
        printf("%d " , a[i]);
    }
    return 0;
}