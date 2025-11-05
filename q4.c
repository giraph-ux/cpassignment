#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *stack;
    int size, top, choice, value, i;
    
    printf("Welcome to Stack Program\n");
    printf("How big do you want your stack to be? ");
    scanf("%d", &size);
    
    stack = (int *)malloc(size * sizeof(int));
    
    if (stack == NULL)
    {
        printf("Error: Memory allocation failed!\n");
        return 1;
    }
    
    top = -1;
    
    while (1)
    {
        printf("\nStack Menu\n");
        printf("1. Push (add a number)\n");
        printf("2. Pop (remove a number)\n");
        printf("3. Show all numbers\n");
        printf("4. Exit\n");
        printf("What do you want to do? ");
        scanf("%d", &choice);
        
        if (choice == 1)
        {
            if (top == size - 1)
            {
                printf("Stack is full\n");
            }
            else
            {
                printf("Enter the number you want to add: ");
                scanf("%d", &value);
                top = top + 1;
                stack[top] = value;
                printf("Number %d has been added\n", value);
            }
        }
        else if (choice == 2)
        {
            if (top == -1)
            {
                printf("Stack is empty\n");
            }
            else
            {
                printf("Removed number: %d\n", stack[top]);
                top = top - 1;
            }
        }
        else if (choice == 3)
        {
            if (top == -1)
            {
                printf("Stack is empty\n");
            }
            else
            {
                printf("All numbers in stack:\n");
                for (i = top; i >= 0; i--)
                {
                    printf("Position %d: %d\n", i + 1, stack[i]);
                }
            }
        }
        else if (choice == 4)
        {
            printf("Exiting\n");
            free(stack);
            break;
        }
        else
        {
            printf("Wrong choice\n");
        }
    }
    
    return 0;
}
