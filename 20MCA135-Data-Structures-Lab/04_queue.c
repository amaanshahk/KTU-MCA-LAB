#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL, *rear = NULL;

void enqueue()
{
    struct node *new;
    new = malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Queue overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &new->data);
    new->next = NULL;

    if(front == NULL)
        front = rear = new;
    else
    {
        rear->next = new;
        rear = new;
    }
}

void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue underflow\n");
        return;
    }

    temp = front;
    printf("Deleted element: %d\n", front->data);
    front = front->next;
    free(temp);

    if(front == NULL)
        rear = NULL;
}

void display()
{
    struct node *temp = front;

    if(front == NULL)
        printf("Queue is empty\n");
    else
    {
        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Enqueue\n2.Dequeue\n");
        printf("3.Display\n4.Exit\n5.Peek\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: break;
            case 5:
                if(front == NULL) printf("Queue is empty\n");
                else printf("Front element: %d\n", front->data);
                break;
            default: printf("Invalid choice\n");
        }
    } while(ch != 4);

    return 0;
}
