
#include <stdio.h>

int parent[20];

int find(int i)
{
    while (parent[i] != i)
        i = parent[i];
    return i;
}

void unionSet(int i, int j)
{
    int a = find(i);
    int b = find(j);
    parent[a] = b;
}

int main()
{
    int n, e, i, j, u, v, w;
    int cost = 0;

    int edges[50][3];

    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &n, &e);

    printf("Enter edges (u v weight):\n");

    for (i = 0; i < e; i++)
        scanf("%d %d %d", &edges[i][0],
              &edges[i][1], &edges[i][2]);

    // Sort edges by weight
    for (i = 0; i < e - 1; i++)
    {
        for (j = i + 1; j < e; j++)
        {
            if (edges[i][2] > edges[j][2])
            {
                int temp[3];
                for (int k = 0; k < 3; k++)
                {
                    temp[k] = edges[i][k];
                    edges[i][k] = edges[j][k];
                    edges[j][k] = temp[k];
                }
            }
        }
    }

    // Initialize parent
    for (i = 0; i < n; i++)
        parent[i] = i;

    printf("\nEdges in Minimum Spanning Tree:\n");

    for (i = 0; i < e; i++)
    {
        u = edges[i][0];
        v = edges[i][1];
        w = edges[i][2];

        if (find(u) != find(v))
        {
            unionSet(u, v);
            printf("%d - %d : %d\n", u, v, w);
            cost += w;
        }
    }

    printf("Minimum cost = %d\n", cost);

    return 0;
}

