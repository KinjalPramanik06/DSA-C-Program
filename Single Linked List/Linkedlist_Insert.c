/*To implement the operations like create insert at head,
insert after, insert before, insert at end, in a singly linked list.*/
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *createList(struct Node *head)
{
    struct Node *newNode, *temp;
    int n, i, value;
    printf("\nEnter number of nodes: ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("\nInvalid number of nodes.");
        return head;
    }
    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    for (i = 1; i <= n; i++)
    {
        newNode = (struct Node *)malloc(sizeof(struct Node));
        if (newNode == NULL)
        {
            printf("\nMemory allocation failed");
            return head;
        }
        printf("Enter value for node %d: ", i);
        scanf("%d", &value);
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
    printf("\nList created successfully.");
    return head;
}

struct Node *insertHead(struct Node *head)
{
    struct Node *newNode;
    int value;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("\nMemory allocation failed.");
        return head;
    }

    printf("\nEnter value: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    printf("\nNode inserted at head successfully");
    return head;
}

struct Node *insertAfter(struct Node *head)
{
    struct Node *newNode, *temp;
    int key, value;
    if (head == NULL)
    {
        printf("\nList is empty.");
        return head;
    }

    printf("\nEnter the value after which to insert: ");
    scanf("%d", &key);
    temp = head;

    while (temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("\nError");
        return head;
    }
    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("\nMemory allocation failed");
        return head;
    }

    printf("Enter new node value: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;
    printf("\nNode inserted successfully");
    return head;
}

struct Node *insertBefore(struct Node *head)
{
    struct Node *newNode, *temp, *prev;
    int key, value;

    if (head == NULL)
    {
        printf("\nList is empty.");
        return head;
    }
    printf("\nEnter the value before which to insert: ");
    scanf("%d", &key);
    printf("Enter new node value: ");
    scanf("%d", &value);
    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("\nMemory allocation failed");
        return head;
    }
    newNode->data = value;

    if (head->data == key)
    {
        newNode->next = head;
        head = newNode;

        printf("\nNode inserted successfully");

        return head;
    }
    temp = head;
    prev = NULL;

    while (temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("\nError");
        free(newNode);
        return head;
    }
    newNode->next = temp;
    prev->next = newNode;
    printf("\nNode inserted successfully");
    return head;
}

struct Node *insertEnd(struct Node *head)
{
    struct Node *newNode, *temp;
    int value;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("\nMemory allocation failed");
        return head;
    }
    printf("\nEnter new node value: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("\nNode inserted at end successfully");
    return head;
}

void display(struct Node *head)
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("\nList is empty");
        return;
    }
    temp = head;
    printf("\nList: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

int main()
{
    struct Node *head = NULL;
    int option = 0;

    while (option != 7)
    {
        printf("\nMAIN MENU");
        printf("\n1. Create a list");
        printf("\n2. Insert at head");
        printf("\n3. Insert after a given node");
        printf("\n4. Insert before a given node");
        printf("\n5. Insert at end");
        printf("\n6. Display the list");
        printf("\n7. Exit");
        printf("\n\nEnter your option: ");
        scanf("%d", &option);
        switch (option)
        {
        case 1:
            head = createList(head);
            break;
        case 2:
            head = insertHead(head);
            break;
        case 3:
            head = insertAfter(head);
            break;
        case 4:
            head = insertBefore(head);
            break;
        case 5:
            head = insertEnd(head);
            break;
        case 6:
            display(head);
            break;
        case 7:
            while (head != NULL)
            {
                struct Node *temp = head;
                head = head->next;
                free(temp);
            }
            printf("\nExit");
            break;
        default:
            printf("\nInvalid option");
        }
    }
    return 0;
}