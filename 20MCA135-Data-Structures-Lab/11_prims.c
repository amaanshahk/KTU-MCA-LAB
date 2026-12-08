#include <stdio.h>
#include <limits.h>
#define MAX 20

int main()
{
    int cost[MAX][MAX], visited[MAX] = {0};
    int n, i, j, u, v, min;
    int edges = 0, total = 0;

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
            scanf("%d", &cost[i][j]);

    visited[0] = 1;
    printf("Edge\tWeight\n");
    while(edges < n - 1)
    {
        min = INT_MAX;
        u = v = -1;
        for(i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] != 0
                       && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }
        if(v == -1)
        {
            printf("Graph is disconnected\n");
            return 0;
        }
        printf("%d - %d\t%d\n", u + 1, v + 1, min);
        visited[v] = 1;
        total += min;
        edges++;
    }
    printf("Minimum cost = %d\n", total);
    return 0;
}
