#include <stdio.h>

void PUSH(int stack[10], int *top)
{
    if (*top >= 9)
    {
        printf("Stack is full\n");
        return;
    }
    else
    {
        printf("Enter value to Push in the Stack: ");
        scanf("%d", &stack[*top + 1]);
        *top += 1;
        printf("Value added Successfully.\n");
        return;
    }
}

void POP(int stack[10], int *top)
{
    if (*top < 0)
    {
        printf("Stack is Empty.\n");
        return;
    }
    else
    {
        printf("The value Removed: %d\n", stack[*top]);
        *top -= 1;
        printf("Value removed Successfully.\n");
        return;
    }
}

void Peek(int stack[10], int top)
{
    if (top < 0)
    {
        printf("Stack is Empty.\n");
        return;
    }
    printf("The value at top of the Stack is %d\n", stack[top]);
}

void Display(int stack[10], int top)
{
    if (top < 0)
    {
        printf("Stack is Empty.\n");
        return;
    }
    printf("Stack elements (Top to Bottom):\n");
    for (int i = top; i >= 0; i--)
    {
        printf("%d\n", stack[i]);
    }
}

int main()
{
    int stack[10];
    int top = -1;
    int option;

    do
    {
        printf("\nMENU\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");
        printf("Enter option: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            PUSH(stack, &top);
            break;
        case 2:
            POP(stack, &top);
            break;
        case 3:
            Peek(stack, top);
            break;
        case 4:
            Display(stack, top);
            break;
        case 5:
            printf("Good Bye!\n");
            break;
        default:
            printf("Invalid option.\n");
        }
    } while (option != 5);

    return 0;
}
