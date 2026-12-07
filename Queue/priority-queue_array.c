#include <stdio.h>

#define MAX 50

int queue[MAX]; int priority[MAX]; int count = 0;

void insert() { int value, p;

if (count == MAX)
{
    printf("Queue is Full!\n");
    return;
}

printf("Enter value: ");
scanf("%d", &value);

printf("Enter priority: ");
scanf("%d", &p);

queue[count] = value;
priority[count] = p;

count++;

printf("Inserted Successfully!\n");


}

void deleteElement() { int i, pos = 0;

if (count == 0)
{
    printf("Queue is Empty!\n");
    return;
}

for (i = 1; i < count; i++)
{
    if (priority[i] < priority[pos])
    {
        pos = i;
    }
}

printf("Deleted Element = %d\n", queue[pos]);

for (i = pos; i < count - 1; i++)
{
    queue[i] = queue[i + 1];
    priority[i] = priority[i + 1];
}

count--;


}

void display() { int i;

if (count == 0)
{
    printf("Queue is Empty!\n");
    return;
}

printf("\nValue\tPriority\n");

for (i = 0; i < count; i++)
{
    printf("%d\t%d\n", queue[i], priority[i]);
}


}

int main() { int choice;

while (1)
{
    printf("\n1. Insert");
    printf("\n2. Delete");
    printf("\n3. Display");
    printf("\n4. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            insert();
            break;

        case 2:
            deleteElement();
            break;

        case 3:
            display();
            break;

        case 4:
            return 0;

        default:
            printf("Invalid Choice!\n");
    }
}

return 0;


}