#include <stdio.h>
#define MAX 20
#define EMAX 190

struct edge
{
    int u, v, w;
};

int parent[MAX + 1];

int find(int v)
{
    while(parent[v] != v)
        v = parent[v];
    return v;
}

int main()
{
    struct edge e[EMAX], temp;
    int n, m, i, j, a, b;
    int count = 0, total = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &m);

    if(n < 1 || n > MAX || m < 0 || m > EMAX)
    {
        printf("Invalid input\n");
        return 0;
    }

    printf("Enter edges (source destination weight):\n");
    for(i = 0; i < m; i++)
    {
        scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].w);
        if(e[i].u < 1 || e[i].u > n ||
           e[i].v < 1 || e[i].v > n)
        {
            printf("Invalid vertex\n");
            return 0;
        }
    }

    for(i = 0; i < m - 1; i++)
        for(j = 0; j < m - i - 1; j++)
            if(e[j].w > e[j + 1].w)
            {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }

    for(i = 1; i <= n; i++)
        parent[i] = i;

    printf("Edge\tWeight\n");

    for(i = 0; i < m && count < n - 1; i++)
    {
        a = find(e[i].u);
        b = find(e[i].v);

        if(a != b)
        {
            parent[b] = a;
            printf("%d - %d\t%d\n", e[i].u, e[i].v, e[i].w);
            total += e[i].w;
            count++;
        }
    }

    if(count != n - 1)
        printf("Graph is disconnected\n");
    else
        printf("Minimum cost = %d\n", total);

    return 0;
}
