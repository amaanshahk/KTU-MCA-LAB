#include <stdio.h>
#include <limits.h>
#define MAX 20

int main()
{
    int cost[MAX][MAX], visited[MAX] = {0};
    int n, i, j, s, u, count;
    long long dist[MAX], min;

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
            scanf("%d", &cost[i][j]);
            if(cost[i][j] < 0)
            {
                printf("Negative weights are not allowed\n");
                return 0;
            }
        }

    printf("Enter source vertex: ");
    scanf("%d", &s);

    if(s < 1 || s > n)
    {
        printf("Invalid source vertex\n");
        return 0;
    }

    for(i = 0; i < n; i++)
        dist[i] = LLONG_MAX;

    dist[s - 1] = 0;

    for(count = 0; count < n; count++)
    {
        min = LLONG_MAX;
        u = -1;

        for(i = 0; i < n; i++)
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }

        if(u == -1)
            break;

        visited[u] = 1;

        for(i = 0; i < n; i++)
            if(!visited[i] && cost[u][i] != 0 &&
               dist[u] + cost[u][i] < dist[i])
                dist[i] = dist[u] + cost[u][i];
    }

    printf("Vertex\tDistance\n");
    for(i = 0; i < n; i++)
    {
        if(dist[i] == LLONG_MAX)
            printf("%d\tINF\n", i + 1);
        else
            printf("%d\t%lld\n", i + 1, dist[i]);
    }

    return 0;
}
