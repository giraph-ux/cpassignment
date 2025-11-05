#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int value;
    
    ptr = (int *)malloc(sizeof(int));
    
    if (ptr == NULL)
    {
        printf("Error: Memory allocation failed!\n");
        return 1;
    }
    
    printf("Please enter an integer: ");
    scanf("%d", ptr);
    
    value = *ptr;
    printf("The value you entered is: %d\n", value);
    
    free(ptr);
    printf("Memory has been freed\n");
    
    return 0;
}
