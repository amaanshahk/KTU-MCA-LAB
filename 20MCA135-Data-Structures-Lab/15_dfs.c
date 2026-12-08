#include <stdio.h>
#define MAX 20

int a[MAX][MAX], visited[MAX], n;

void dfs(int v)
{
    int i;

    visited[v] = 1;
    printf("%d ", v + 1);

    for(i = 0; i < n; i++)
        if(a[v][i] && !visited[i])
            dfs(i);
}

int main()
{
    int i, j, s;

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

    printf("DFS traversal: ");
    dfs(s - 1);
    printf("\n");

    return 0;
}
