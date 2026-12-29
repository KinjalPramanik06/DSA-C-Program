#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Function to create a linked list
struct Node *createList(struct Node *head)
{
    struct Node *newNode, *temp;
    int n, value, i = 1;

    printf("\nEnter number of nodes: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("\nInvalid number of nodes");
        return head;
    }

    // Delete existing list
    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    while (i <= n)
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

        i++;
    }

    printf("\nList created successfully");
    return head;
}

// Function to display the linked list
void display(struct Node *head)
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("\nList is empty");
        return;
    }

    temp = head;

    printf("\nLinked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");
}

// Delete node from beginning
struct Node *deleteBeginning(struct Node *head)
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("\nList is empty");
        return head;
    }

    temp = head;
    head = head->next;

    free(temp);

    printf("\nFirst node deleted successfully");
    return head;
}

// Delete node from end
struct Node *deleteEnd(struct Node *head)
{
    struct Node *temp, *prev;

    if (head == NULL)
    {
        printf("\nList is empty");
        return head;
    }

    if (head->next == NULL)
    {
        free(head);
        head = NULL;

        printf("\nLast node deleted successfully");
        return head;
    }

    temp = head;
    prev = NULL;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    free(temp);

    printf("\nLast node deleted successfully");
    return head;
}

// Delete node with respect to position
struct Node *deletePosition(struct Node *head)     
{
    struct Node *temp, *prev;
    int pos, i = 1;

    if (head == NULL)
    {
        printf("\nList is empty");
        return head;
    }

    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    if (pos <= 0)
    {
        printf("\nInvalid position");
        return head;
    }

    if (pos == 1)
    {
        temp = head;
        head = head->next;

        free(temp);

        printf("\nNode deleted successfully");
        return head;
    }

    temp = head;
    prev = NULL;

    while (temp != NULL && i < pos)
    {
        prev = temp;
        temp = temp->next;
        i++;
    }

    if (temp == NULL)
    {
        printf("\nInvalid position");
        return head;
    }

    prev->next = temp->next;
    free(temp);

    printf("\nNode deleted successfully");
    return head;
}

// Delete node with respect to value
struct Node *deleteGiven(struct Node *head)
{
    struct Node *temp, *prev;
    int key;

    if (head == NULL)
    {
        printf("\nList is empty");
        return head;
    }

    printf("\nEnter value to delete: ");
    scanf("%d", &key);

    if (head->data == key)
    {
        temp = head;
        head = head->next;

        free(temp);

        printf("\nNode deleted successfully");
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
        printf("\nValue not found");
        return head;
    }

    prev->next = temp->next;
    free(temp);

    printf("\nNode deleted successfully");
    return head;
}

// Delete entire linked list
struct Node *deleteEntire(struct Node *head)
{
    struct Node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return NULL;
}

// Main function
int main()
{
    struct Node *head = NULL;
    int option = 0;

    while (option != 7)
    {
        printf("\n\n===== MAIN MENU =====");
        printf("\n1. Create Linked List");
        printf("\n2. Display Linked List");
        printf("\n3. Delete from Beginning");
        printf("\n4. Delete from End");
        printf("\n5. Delete with Respect to Position");
        printf("\n6. Delete with Respect to Value");
        printf("\n7. Exit");

        printf("\n\nEnter your option: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            head = createList(head);
            break;

        case 2:
            display(head);
            break;

        case 3:
            head = deleteBeginning(head);
            break;

        case 4:
            head = deleteEnd(head);
            break;

        case 5:
            head = deletePosition(head);
            break;

        case 6:
            head = deleteGiven(head);
            break;

        case 7:
            head = deleteEntire(head);
            printf("\nProgram terminated");
            break;

        default:
            printf("\nInvalid option");
        }
    }

    return 0;
}
