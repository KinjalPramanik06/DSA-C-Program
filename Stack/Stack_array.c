
#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

// Push operation
void push()
{
    int value;

    if (top == MAX - 1)
    {
        printf("\nStack Overflow");
        return;
    }

    printf("\nEnter value to push: ");
    scanf("%d", &value);

    top++;
    stack[top] = value;

    printf("\nElement inserted successfully");
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        printf("\nStack Underflow");
        return;
    }

    printf("\nDeleted element: %d", stack[top]);
    top--;
}

// Peek operation
void peek()
{
    if (top == -1)
    {
        printf("\nStack is empty");
        return;
    }

    printf("\nTop element: %d", stack[top]);
}

// Display operation
void display()
{
    int i;

    if (top == -1)
    {
        printf("\nStack is empty");
        return;
    }

    printf("\nStack elements:\n");

    i = top;

    while (i >= 0)
    {
        printf("%d\n", stack[i]);
        i--;
    }
}

// Main function
int main()
{
    int option = 0;

    while (option != 5)
    {
        printf("\n\n===== STACK USING ARRAY =====");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\n\nEnter your option: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            push();
            break;

        case 2:
            pop();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            printf("\nProgram terminated");
            break;

        default:
            printf("\nInvalid option");
        }
    }

    return 0;
}
