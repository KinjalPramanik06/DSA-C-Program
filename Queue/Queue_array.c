
#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1;
int rear = -1;

// Enqueue operation
void enqueue()
{
    int value;

    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow");
        return;
    }

    printf("\nEnter value to insert: ");
    scanf("%d", &value);

    if (front == -1)
    {
        front = 0;
    }

    rear++;
    queue[rear] = value;

    printf("\nElement inserted successfully");
}

// Dequeue operation
void dequeue()
{
    if (front == -1)
    {
        printf("\nQueue Underflow");
        return;
    }

    printf("\nDeleted element: %d", queue[front]);

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front++;
    }
}

// Peek operation
void peek()
{
    if (front == -1)
    {
        printf("\nQueue is empty");
        return;
    }

    printf("\nFront element: %d", queue[front]);
}

// Display operation
void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is empty");
        return;
    }

    printf("\nQueue elements: ");

    i = front;

    while (i <= rear)
    {
        printf("%d ", queue[i]);
        i++;
    }
}

// Main function
int main()
{
    int option = 0;

    while (option != 5)
    {
        printf("\n\n===== QUEUE USING ARRAY =====");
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
            printf("\nProgram terminated");
            break;

        default:
            printf("\nInvalid option");
        }
    }

    return 0;
}
