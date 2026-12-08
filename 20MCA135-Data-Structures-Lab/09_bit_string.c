#include <stdio.h>
#define MAX 20

int u[MAX], a[MAX], b[MAX], r[MAX], n;

void readSet(int s[])
{
    int m, val, i, j;

    printf("Enter number of elements: ");
    scanf("%d", &m);

    printf("Enter elements: ");
    for(i = 0; i < m; i++)
    {
        scanf("%d", &val);

        for(j = 0; j < n; j++)
            if(u[j] == val)
                break;

        if(j < n)
            s[j] = 1;
        else
            printf("%d is not in universal set\n", val);
    }
}

void display(int s[])
{
    int i;

    printf("Bit string: ");
    for(i = 0; i < n; i++)
        printf("%d", s[i]);

    printf("\nSet: { ");
    for(i = 0; i < n; i++)
        if(s[i] == 1)
            printf("%d ", u[i]);

    printf("}\n");
}

int main()
{
    int i, ch;

    printf("Enter size of universal set: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX)
    {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter universal set elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &u[i]);

    printf("Enter set A\n");
    readSet(a);

    printf("Enter set B\n");
    readSet(b);

    printf("\nSet A\n");
    display(a);

    printf("\nSet B\n");
    display(b);

    do
    {
        printf("\n1.Union");
        printf("\n2.Intersection");
        printf("\n3.Difference A-B");
        printf("\n4.Difference B-A");
        printf("\n5.Complement of A");
        printf("\n6.Complement of B");
        printf("\n7.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                for(i = 0; i < n; i++)
                    r[i] = a[i] | b[i];
                display(r);
                break;

            case 2:
                for(i = 0; i < n; i++)
                    r[i] = a[i] & b[i];
                display(r);
                break;

            case 3:
                for(i = 0; i < n; i++)
                    r[i] = a[i] & !b[i];
                display(r);
                break;

            case 4:
                for(i = 0; i < n; i++)
                    r[i] = b[i] & !a[i];
                display(r);
                break;

            case 5:
                for(i = 0; i < n; i++)
                    r[i] = !a[i];
                display(r);
                break;

            case 6:
                for(i = 0; i < n; i++)
                    r[i] = !b[i];
                display(r);
                break;

            case 7:
                break;

            default:
                printf("Invalid choice\n");
        }
    } while(ch != 7);

    return 0;
}
