#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

struct node *create()
{
    struct node *new = malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }

    printf("Enter element: ");
    scanf("%d", &new->data);
    new->prev = new->next = NULL;
    return new;
}

void insertBegin()
{
    struct node *new = create();

    new->next = head;

    if(head != NULL)
        head->prev = new;

    head = new;
}

void insertEnd()
{
    struct node *new = create();
    struct node *temp = head;

    if(head == NULL)
        head = new;
    else
    {
        while(temp->next != NULL)
            temp = temp->next;

        temp->next = new;
        new->prev = temp;
    }
}

void insertPos()
{
    int pos, i;
    struct node *temp = head, *new;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos == 1)
    {
        insertBegin();
        return;
    }

    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(pos < 1 || temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    new = create();
    new->next = temp->next;
    new->prev = temp;

    if(temp->next != NULL)
        temp->next->prev = new;

    temp->next = new;
}

void deleteBegin()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    head = head->next;

    if(head != NULL)
        head->prev = NULL;

    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void deleteEnd()
{
    struct node *temp = head;

    if(head == NULL || head->next == NULL)
    {
        deleteBegin();
        return;
    }

    while(temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void deletePos()
{
    int pos, i;
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos == 1)
    {
        deleteBegin();
        return;
    }

    for(i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if(pos < 1 || temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    temp->prev->next = temp->next;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void search()
{
    int val, pos = 1;
    struct node *temp = head;

    printf("Enter element to search: ");
    scanf("%d", &val);

    while(temp != NULL)
    {
        if(temp->data == val)
        {
            printf("Found at position %d\n", pos);
            return;
        }

        temp = temp->next;
        pos++;
    }

    printf("Element not found\n");
}

void displayForward()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

void displayBackward()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(temp->next != NULL)
        temp = temp->next;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Insert at beginning");
        printf("\n2.Insert at end");
        printf("\n3.Insert at position");
        printf("\n4.Delete at beginning");
        printf("\n5.Delete at end");
        printf("\n6.Delete at position");
        printf("\n7.Search");
        printf("\n8.Display forward");
        printf("\n9.Display backward");
        printf("\n10.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insertBegin(); break;
            case 2: insertEnd(); break;
            case 3: insertPos(); break;
            case 4: deleteBegin(); break;
            case 5: deleteEnd(); break;
            case 6: deletePos(); break;
            case 7: search(); break;
            case 8: displayForward(); break;
            case 9: displayBackward(); break;
            case 10: break;
            default: printf("Invalid choice\n");
        }
    } while(ch != 10);

    return 0;
}
