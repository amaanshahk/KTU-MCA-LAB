#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

void enqueue()
{
    int val;

    if((rear + 1) % MAX == front)
    {
        printf("Queue overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &val);

    if(front == -1)
        front = rear = 0;
    else
        rear = (rear + 1) % MAX;

    q[rear] = val;
}

void dequeue()
{
    if(front == -1)
    {
        printf("Queue underflow\n");
        return;
    }

    printf("Deleted element: %d\n", q[front]);

    if(front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display()
{
    int i;

    if(front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    i = front;

    while(1)
    {
        printf("%d ", q[i]);

        if(i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Enqueue\n2.Dequeue\n");
        printf("3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice\n");
        }
    } while(ch != 4);

    return 0;
}
