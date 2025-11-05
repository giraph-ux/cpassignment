#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n, i;
    
    printf("How many numbers do you want to store? ");
    scanf("%d", &n);
    
    ptr = (int *)calloc(n, sizeof(int));
    
    if (ptr == NULL)
    {
        printf("Error: Memory allocation failed!\n");
        return 1;
    }
    
    printf("All values are initialized to 0\n\n");
    
    printf("Please enter %d numbers:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &ptr[i]);
    }
    
    printf("\nThe numbers you entered are:\n");
    for (i = 0; i < n; i++)
    {
        printf("Number %d: %d\n", i + 1, ptr[i]);
    }
    
    free(ptr);
    printf("\nMemory has been freed\n");
    
    return 0;
}
