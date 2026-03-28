#include <stdio.h>
int a[10][10], visit[10], n;
void DFS(int s) {
    visit[s] = 1;//marks source node as s
    for (int i=0; i<n; i++)
        if (a[s][i] && !visit[i])
            DFS(i);
}
int main() {
    int s;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:\n");
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            scanf("%d", &a[i][j]);
    printf("Enter the source node: ");
    scanf("%d", &s);
    DFS(s);
    printf("Nodes reachable from %d are: ", s);
    for (int i=0; i<n; i++)
        if (visit[i] && i != s)
            printf("%d ", i);
    return 0;
}