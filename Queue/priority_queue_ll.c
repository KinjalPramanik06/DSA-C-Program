
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    int priority;
    struct node *next;
};

struct node *start = NULL;

struct node *insert(struct node *);
struct node *deleteNode(struct node *);
void display(struct node *);

int main()
{
    int option;

    do
    {
        printf("\n\n***** MAIN MENU *****");
        printf("\n1. INSERT");
        printf("\n2. DELETE");
        printf("\n3. DISPLAY");
        printf("\n4. EXIT");
        printf("\nEnter your option: ");

        if (scanf("%d", &option) != 1)
        {
            printf("\nInvalid input!");
            return 1;
        }

        switch(option)
        {
            case 1:
                start = insert(start);
                break;

            case 2:
                start = deleteNode(start);
                break;

            case 3:
                display(start);
                break;

            case 4:
                printf("\nExiting program...");
                break;

            default:
                printf("\nInvalid option!");
        }

    } while(option != 4);

    while (start != NULL)
    {
        struct node *temp = start;
        start = start->next;
        free(temp);
    }

    return 0;
}

struct node *insert(struct node *start)
{
    int val, pri;
    struct node *ptr, *p;

    ptr = (struct node *)malloc(sizeof(struct node));

    if(ptr == NULL)
    {
        printf("\nMemory allocation failed!");
        return start;
    }

    printf("\nEnter the value and its priority: ");

    if (scanf("%d %d", &val, &pri) != 2)
    {
        printf("\nInvalid input!");
        free(ptr);
        return start;
    }

    ptr->data = val;
    ptr->priority = pri;

    if(start == NULL || pri < start->priority)
    {
        ptr->next = start;
        start = ptr;
    }
    else
    {
        p = start;

        while(p->next != NULL &&
              p->next->priority <= pri)
        {
            p = p->next;
        }

        ptr->next = p->next;
        p->next = ptr;
    }

    printf("\nNode inserted successfully!");

    return start;
}

struct node *deleteNode(struct node *start)
{
    struct node *ptr;

    if(start == NULL)
    {
        printf("\nUNDERFLOW");
        return start;
    }

    ptr = start;

    printf("\nDeleted item is: %d", ptr->data);
    printf("\nPriority was: %d", ptr->priority);

    start = start->next;

    free(ptr);

    return start;
}

void display(struct node *start)
{
    struct node *ptr = start;

    if(start == NULL)
    {
        printf("\nQUEUE IS EMPTY");
    }
    else
    {
        printf("\nPRIORITY QUEUE IS:\n");

        while(ptr != NULL)
        {
            printf("\t%d [priority=%d]\n",
                   ptr->data, ptr->priority);

            ptr = ptr->next;
        }
    }
}
