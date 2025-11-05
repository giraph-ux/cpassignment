#include <stdio.h>
#include <stdlib.h>

int main()
{
    float *ptr;
    int n, i;
    float sum, average;
    
    printf("How many numbers do you want to add? ");
    scanf("%d", &n);
    
    ptr = (float *)malloc(n * sizeof(float));
    
    if (ptr == NULL)
    {
        printf("Error: Memory allocation failed!\n");
        return 1;
    }
    
    printf("Please enter %d numbers:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%f", &ptr[i]);
    }
    
    sum = 0;
    for (i = 0; i < n; i++)
    {
        sum = sum + ptr[i];
    }
    
    average = sum / n;
    
    printf("\nResults:\n");
    printf("Sum of all numbers: %.2f\n", sum);
    printf("Average of all numbers: %.2f\n", average);
    
    printf("\nAll the numbers you entered:\n");
    for (i = 0; i < n; i++)
    {
        printf("Number %d: %.2f\n", i + 1, ptr[i]);
    }
    
    free(ptr);
    printf("\nMemory has been freed\n");
    
    return 0;
}
