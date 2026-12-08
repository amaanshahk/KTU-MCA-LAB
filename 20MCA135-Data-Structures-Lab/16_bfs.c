#include <stdio.h>
#define MAX 20

int main()
{
    int a[MAX][MAX], visited[MAX] = {0};
    int q[MAX], front = 0, rear = 0;
    int n, i, j, s, v;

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
            scanf("%d", &a[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &s);

    if(s < 1 || s > n)
    {
        printf("Invalid starting vertex\n");
        return 0;
    }

    visited[s - 1] = 1;
    q[rear++] = s - 1;

    printf("BFS traversal: ");

    while(front < rear)
    {
        v = q[front++];
        printf("%d ", v + 1);

        for(i = 0; i < n; i++)
            if(a[v][i] && !visited[i])
            {
                visited[i] = 1;
                q[rear++] = i;
            }
    }

    printf("\n");
    return 0;
}
