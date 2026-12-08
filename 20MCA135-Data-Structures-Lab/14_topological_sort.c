#include <stdio.h>
#define MAX 20

int main()
{
    int a[MAX][MAX], indegree[MAX] = {0};
    int q[MAX], order[MAX];
    int n, i, j, u, front = 0, rear = 0, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX)
    {
        printf("Invalid number of vertices\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
            if(a[i][j])
                indegree[j]++;
        }

    for(i = 0; i < n; i++)
        if(indegree[i] == 0)
            q[rear++] = i;

    while(front < rear)
    {
        u = q[front++];
        order[count++] = u;

        for(i = 0; i < n; i++)
        {
            if(a[u][i])
            {
                indegree[i]--;
                if(indegree[i] == 0)
                    q[rear++] = i;
            }
        }
    }

    if(count != n)
        printf("Graph contains a cycle\n");
    else
    {
        printf("Topological order: ");
        for(i = 0; i < count; i++)
            printf("%d ", order[i] + 1);
        printf("\n");
    }

    return 0;
}
