// C program to read and display the contents of a file.

#include <stdio.h>

int main(){
    FILE *fptr;

    fptr = fopen("myFile.txt", "r");
    if (fptr == NULL)
    {
        printf("failed to open the file.\n");
        return 1;
    }

    char buffer[1024];
    while (fgets(buffer, sizeof(buffer), fptr) != NULL)
    {
        printf("%s", buffer);
    }

    fclose(fptr);
    return 0;
}