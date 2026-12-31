
#include <stdio.h>
#define MAX 5

int deque[MAX];
int front = -1;
int rear = -1;

// Check whether deque is full
int isFull()
{
    return ((front == 0 && rear == MAX - 1) ||
            (front == rear + 1));
}

// Check whether deque is empty
int isEmpty()
{
    return (front == -1);
}

// Insert at front
void insertFront()
{
    int value;

    if (isFull())
    {
        printf("\nDeque Overflow");
        return;
    }

    printf("\nEnter value: ");
    scanf("%d", &value);

    if (isEmpty())
    {
        front = 0;
        rear = 0;
    }
    else if (front == 0)
    {
        front = MAX - 1;
    }
    else
    {
        front--;
    }

    deque[front] = value;

    printf("\nElement inserted at front");
}

// Insert at rear
void insertRear()
{
    int value;

    if (isFull())
    {
        printf("\nDeque Overflow");
        return;
    }

    printf("\nEnter value: ");
    scanf("%d", &value);

    if (isEmpty())
    {
        front = 0;
        rear = 0;
    }
    else if (rear == MAX - 1)
    {
        rear = 0;
    }
    else
    {
        rear++;
    }

    deque[rear] = value;

    printf("\nElement inserted at rear");
}

// Delete from front
void deleteFront()
{
    if (isEmpty())
    {
        printf("\nDeque Underflow");
        return;
    }

    printf("\nDeleted element: %d", deque[front]);

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else if (front == MAX - 1)
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

// Delete from rear
void deleteRear()
{
    if (isEmpty())
    {
        printf("\nDeque Underflow");
        return;
    }

    printf("\nDeleted element: %d", deque[rear]);

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else if (rear == 0)
    {
        rear = MAX - 1;
    }
    else
    {
        rear--;
    }
}

// Display front element
void getFront()
{
    if (isEmpty())
    {
        printf("\nDeque is empty");
        return;
    }

    printf("\nFront element: %d", deque[front]);
}

// Display rear element
void getRear()
{
    if (isEmpty())
    {
        printf("\nDeque is empty");
        return;
    }

    printf("\nRear element: %d", deque[rear]);
}

// Display deque
void display()
{
    int i;

    if (isEmpty())
    {
        printf("\nDeque is empty");
        return;
    }

    printf("\nDeque elements: ");

    i = front;

    while (1)
    {
        printf("%d ", deque[i]);

        if (i == rear)
        {
            break;
        }

        i = (i + 1) % MAX;
    }
}

// Main function
int main()
{
    int option = 0;

    while (option != 8)
    {
        printf("\n\n===== DOUBLE ENDED QUEUE =====");
        printf("\n1. Insert at Front");
        printf("\n2. Insert at Rear");
        printf("\n3. Delete from Front");
        printf("\n4. Delete from Rear");
        printf("\n5. Get Front");
        printf("\n6. Get Rear");
        printf("\n7. Display");
        printf("\n8. Exit");

        printf("\n\nEnter your option: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            insertFront();
            break;

        case 2:
            insertRear();
            break;

        case 3:
            deleteFront();
            break;

        case 4:
            deleteRear();
            break;

        case 5:
            getFront();
            break;

        case 6:
            getRear();
            break;

        case 7:
            display();
            break;

        case 8:
            printf("\nProgram terminated");
            break;

        default:
            printf("\nInvalid option");
        }
    }

    return 0;
}
