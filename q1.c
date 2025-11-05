// C program to allocate memory to an int dtype using malloc() and print the user input.

#include <stdio.h>
#include <stdlib.h>

int main(){
    int *ptr;
    ptr = (int*)(malloc(sizeof(int)));

    //checking if the memory allocation was successful.
    if (ptr==NULL)
    {
        printf("the memory allocation was unsuccessful.\n");
        return 1;
    }

    printf("enter any integer value : ");
    scanf("%d", ptr);
    printf("you entered %d.", *ptr);

    free(ptr);
    ptr = NULL;
    return 0;
}