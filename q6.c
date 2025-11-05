#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fp;
    char filename[100];
    char text[500];
    
    printf("Enter the name of the file: ");
    scanf("%s", filename);
    
    fp = fopen(filename, "a");
    
    if (fp == NULL)
    {
        printf("Could not open the file\n");
        return 1;
    }
    
    printf("File is now open\n");
    printf("What text do you want to add?\n");
    printf("Type your text and press Enter:\n");
    
    getchar();
    
    fgets(text, sizeof(text), stdin);
    
    fputs(text, fp);
    
    fclose(fp);
    
    printf("Text has been added to the file\n");
    printf("File has been closed\n");
    
    return 0;
}
