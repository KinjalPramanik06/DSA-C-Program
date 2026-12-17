
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

// Push operation
void push()
{
    struct Node *newNode;
    int value;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("\nMemory allocation failed");
        return;
    }

    printf("\nEnter value to push: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = top;

    top = newNode;

    printf("\nElement inserted successfully");
}

// Pop operation
void pop()
{
    struct Node *temp;

    if (top == NULL)
    {
        printf("\nStack Underflow");
        return;
    }

    temp = top;

    printf("\nDeleted element: %d", temp->data);

    top = top->next;

    free(temp);
}

// Peek operation
void peek()
{
    if (top == NULL)
    {
        printf("\nStack is empty");
        return;
    }

    printf("\nTop element: %d", top->data);
}

// Display operation
void display()
{
    struct Node *temp;

    if (top == NULL)
    {
        printf("\nStack is empty");
        return;
    }

    temp = top;

    printf("\nStack elements:\n");

    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

// Delete entire stack
void deleteStack()
{
    struct Node *temp;

    while (top != NULL)
    {
        temp = top;
        top = top->next;
        free(temp);
    }
}

// Main function
int main()
{
    int option = 0;

    while (option != 5)
    {
        printf("\n\n===== STACK USING LINKED LIST =====");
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
            deleteStack();
            printf("\nProgram terminated");
            break;

        default:
            printf("\nInvalid option");
        }
    }

    return 0;
}
