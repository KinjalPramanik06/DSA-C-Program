#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *rear = NULL;

// Enqueue operation
void enqueue()
{
    struct Node *newNode;
    int value;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("\nMemory allocation failed");
        return;
    }

    printf("\nEnter value: ");
    scanf("%d", &value);

    newNode->data = value;

    if (rear == NULL)
    {
        rear = newNode;
        newNode->next = newNode;
    }
    else
    {
        newNode->next = rear->next;
        rear->next = newNode;
        rear = newNode;
    }

    printf("\nElement inserted successfully");
}

// Dequeue operation
void dequeue()
{
    struct Node *temp;

    if (rear == NULL)
    {
        printf("\nCircular Queue Underflow");
        return;
    }

    temp = rear->next;

    printf("\nDeleted element: %d", temp->data);

    if (rear == temp)
    {
        rear = NULL;
    }
    else
    {
        rear->next = temp->next;
    }

    free(temp);
}

// Peek operation
void peek()
{
    if (rear == NULL)
    {
        printf("\nCircular Queue is empty");
        return;
    }

    printf("\nFront element: %d", rear->next->data);
}

// Display operation
void display()
{
    struct Node *temp;

    if (rear == NULL)
    {
        printf("\nCircular Queue is empty");
        return;
    }

    temp = rear->next;

    printf("\nCircular Queue elements: ");

    while (1)
    {
        printf("%d ", temp->data);

        if (temp == rear)
        {
            break;
        }

        temp = temp->next;
    }
}

// Delete entire queue
void deleteQueue()
{
    struct Node *temp;

    if (rear == NULL)
        return;

    struct Node *front = rear->next;

    rear->next = NULL;

    while (front != NULL)
    {
        temp = front;
        front = front->next;
        free(temp);
    }

    rear = NULL;
}

// Main function
int main()
{
    int option = 0;

    while (option != 5)
    {
        printf("\n\n===== CIRCULAR QUEUE USING LINKED LIST =====");
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\n\nEnter your option: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            enqueue();
            break;

        case 2:
            dequeue();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            deleteQueue();
            printf("\nProgram terminated");
            break;

        default:
            printf("\nInvalid option");
        }
    }

    return 0;
}