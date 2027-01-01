
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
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

    printf("\nEnter value to insert: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL)
    {
        front = newNode;
        rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }

    printf("\nElement inserted successfully");
}

// Dequeue operation
void dequeue()
{
    struct Node *temp;

    if (front == NULL)
    {
        printf("\nQueue Underflow");
        return;
    }

    temp = front;

    printf("\nDeleted element: %d", temp->data);

    front = front->next;

    if (front == NULL)
    {
        rear = NULL;
    }

    free(temp);
}

// Peek operation
void peek()
{
    if (front == NULL)
    {
        printf("\nQueue is empty");
        return;
    }

    printf("\nFront element: %d", front->data);
}

// Display operation
void display()
{
    struct Node *temp;

    if (front == NULL)
    {
        printf("\nQueue is empty");
        return;
    }

    temp = front;

    printf("\nQueue elements: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

// Delete entire queue
void deleteQueue()
{
    struct Node *temp;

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
        printf("\n\n===== QUEUE USING LINKED LIST =====");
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
