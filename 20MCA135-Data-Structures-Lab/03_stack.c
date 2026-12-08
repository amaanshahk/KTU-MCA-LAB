#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

void push()
{
    struct node *new;
    new = malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Stack overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &new->data);
    new->next = top;
    top = new;
}

void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack underflow\n");
        return;
    }

    temp = top;
    printf("Deleted element: %d\n", top->data);
    top = top->next;
    free(temp);
}

void peek()
{
    if(top == NULL)
        printf("Stack is empty\n");
    else
        printf("Top element: %d\n", top->data);
}

void display()
{
    struct node *temp = top;

    if(top == NULL)
        printf("Stack is empty\n");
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
        printf("\n1.Push\n2.Pop\n3.Peek\n");
        printf("4.Display\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: break;
            default: printf("Invalid choice\n");
        }
    } while(ch != 5);

    return 0;
}
