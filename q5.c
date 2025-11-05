#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    char filename[100];
    char ch;
    
    printf("Enter the name of the file you want to read: ");
    scanf("%s", filename);
    
    fp = fopen(filename, "r");
    
    if (fp == NULL)
    {
        printf("The file could not be opened\n");
        return 1;
    }
    
    printf("File contents:\n");
    
    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }
    
    printf("\nend of file\n");
    
    fclose(fp);
    printf("File has been closed\n");
    
    return 0;
}
