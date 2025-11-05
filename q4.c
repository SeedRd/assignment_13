// C program to implement a stack using DMA.

#include <stdio.h>
#include <stdlib.h>

int main(){
    int *stack;
    int top=-1, n;

    printf("kindly enter the stack size : ");
    scanf("%d", &n);

    stack = (int*)(malloc(n*sizeof(int)));
    // checking if memory allocation was successful.
    if (stack==NULL)
    {
        printf("memory allocation failed.\n");
        return 1;
    }

    printf("STACK OPERATIONS-\nenter 1 to push an element.\nenter 2 to pop.\nenter 3 to display stack.\nenter 4 to exit.\n");

    int exit = 0, choice;
    while (!exit)
    {
        printf("enter choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (top==n-1) printf("stack overflow.\n");
                else
                {
                    top++;
                    printf("enter the element to be pushed : ");
                    scanf("%d", &stack[top]);
                }
                break;
            
            case 2:
                if (top==-1) printf("stack underflow.\n");
                else 
                {
                    printf("%d was popped out.\n", stack[top]);
                    // stack[top] = NULL;
                    top--;
                }
                break;

            case 3 :
                if (top==-1) printf("stack is empty.\n");
                else
                {
                    for (int i=top; i>=0; i--)
                    {
                        printf("%d\n", stack[i]);
                    }
                }
                break;

            case 4 :
                exit = 1;
                break;
        }
    }

    printf("++++++ SUCCESSFULLY EXITED ++++++");
    free(stack);
    stack = NULL;
    return 0;
}