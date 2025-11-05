// C program to demonstrate the use of calloc() function.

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

    printf("enter the n integers : \n");
    for (int i=0; i<n; i++)
    {
        printf("enter the %dth integer : ", i+1);
        scanf("%d", &ptr[i]);
    }

    printf("the entered values are : \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", ptr[i]);
    }
    
    free(ptr);
    ptr = NULL;
    return 0;
}