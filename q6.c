// C program to append text at the end of file.

#include <stdio.h>

int main(){
    FILE *fptr;

    char str[100];

    fptr = fopen("appendHere.txt", "a");
    if (fptr==NULL)
    {
        printf("failed to open the file.\n");
        return 1;
    }

    printf("enter your text to be appended : ");
    scanf("%[^\n]", str);

    fputs(str, fptr);
    printf("text successfully appended.");
    fclose(fptr);
    return 0;
}