#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    FILE *fp;
    struct Student student[100];
    struct Student temp;
    int count, i, j;
    char filename[100];
    
    printf("Enter the filename with student data: ");
    scanf("%s", filename);
    
    fp = fopen(filename, "r");
    
    if (fp == NULL)
    {
        printf("The file does not exist\n");
        return 1;
    }
    
    printf("Reading student records from file\n");
    count = 0;
    
    while (fscanf(fp, "%s %d %f", student[count].name, &student[count].roll, 
                  &student[count].marks) == 3)
    {
        count++;
        if (count >= 100)
            break;
    }
    
    printf("Read %d students from file\n\n", count);
    
    fclose(fp);
    
    if (count == 0)
    {
        printf("No student records found\n");
        return 1;
    }
    
    printf("Sorting students by marks\n");
    
    for (i = 0; i < count - 1; i++)
    {
        for (j = i + 1; j < count; j++)
        {
            if (student[i].marks < student[j].marks)
            {
                temp = student[i];
                student[i] = student[j];
                student[j] = temp;
            }
        }
    }
    
    printf("\nStudent Ranking By Marks\n");
    printf("Rank Name Roll Marks\n");
    
    for (i = 0; i < count; i++)
    {
        printf("%d %s %d %.2f\n", 
               i + 1, student[i].name, student[i].roll, student[i].marks);
    }
    
    printf("\nTotal students: %d\n", count);
    printf("Highest marks: %.2f\n", student[0].marks);
    printf("Lowest marks: %.2f\n", student[count-1].marks);
    
    printf("\nDone\n");
    
    return 0;
}
