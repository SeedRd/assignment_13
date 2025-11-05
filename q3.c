// C program to find sum and average of n numbers using DMA.

#include <stdio.h>
#include <stdlib.h>

int main(){
    int *ptr, n;
    printf("enter the required no. of elements in the array : ");
    scanf("%d", &n);

    ptr = (int *)(calloc(n, sizeof(int)));
    // checking if allocation was successfull.
    if (ptr == NULL)
    {
        printf("the memory allocation was unsuccessful.\n");
        return 1;
    }

    float sum = 0.0;
    printf("enter the n integers : \n");
    for (int i=0; i<n; i++)
    {
        printf("enter the %dth integer : ", i+1);
        scanf("%d", &ptr[i]);
        sum += ptr[i];
    }

    float average = sum/n;

    printf("sum : %.2f\naverage : %.2f", sum, average);

    free(ptr);
    ptr = NULL;
    return 0;
}