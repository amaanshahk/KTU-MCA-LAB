#include <stdio.h>
#define MAX 100

int main()
{
    int a[MAX], n = 0;
    int ch, pos, val, i;

    do
    {
        printf("\n1.Insert\n2.Delete\n3.Search\n");
        printf("4.Display\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                if(n == MAX)
                {
                    printf("Array is full\n");
                    break;
                }

                printf("Enter element and position: ");
                scanf("%d%d", &val, &pos);

                if(pos < 1 || pos > n + 1)
                {
                    printf("Invalid position\n");
                    break;
                }

                for(i = n; i >= pos; i--)
                    a[i] = a[i - 1];

                a[pos - 1] = val;
                n++;
                break;

            case 2:
                if(n == 0)
                {
                    printf("Array is empty\n");
                    break;
                }

                printf("Enter position: ");
                scanf("%d", &pos);

                if(pos < 1 || pos > n)
                {
                    printf("Invalid position\n");
                    break;
                }

                for(i = pos - 1; i < n - 1; i++)
                    a[i] = a[i + 1];

                n--;
                break;

            case 3:
                printf("Enter element to search: ");
                scanf("%d", &val);

                for(i = 0; i < n; i++)
                    if(a[i] == val)
                        break;

                if(i < n)
                    printf("Found at position %d\n", i + 1);
                else
                    printf("Element not found\n");
                break;

            case 4:
                if(n == 0)
                    printf("Array is empty\n");
                else
                {
                    for(i = 0; i < n; i++)
                        printf("%d ", a[i]);
                    printf("\n");
                }
                break;

            case 5:
                break;

            default:
                printf("Invalid choice\n");
        }
    } while(ch != 5);

    return 0;
}
