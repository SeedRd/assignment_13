// C program to read structure of data from an external file and display rank-wise list.

#include <stdio.h>

struct Student {
    char name[30];
    int rollNum;
    float cgpa;
};

int main()
{
    struct Student students[100];
    FILE *fptr;

    fptr = fopen("studentsData.csv", "r");
    if (fptr==NULL)
    {
        printf("failed to open the file.\n");
        return 1;
    }

    int count=0; char buffer[1024];
    while (fscanf(fptr, "%[^,],%d,%f", students[count].name, &students[count].rollNum, &students[count].cgpa) == 3)
    {
        count++;
    }

    fclose(fptr);

    for (int i=0; i<count-1; i++)
    {
        for (int j=i+1; j<count; j++)
        {
            if (students[i].cgpa < students[j].cgpa)
            {
                struct Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }

    printf("rank wise student list : \n");
    for (int i=0; i<count; i++)
    {
        printf("RANK : %d  %s\n", i+1, students[i].name);
    }

    return 0;
}