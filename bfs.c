
#include <stdio.h>
int adj[20][20], visited[20], n;
void BFS(int start) {
    int queue[100];
    int front=0,rear=0;
    int i,v;
    visited[start]=1;
    queue[rear++]=start;
    while(front<rear) {
        v=queue[front++];
        printf("%d ",v);
        for(i=0;i<n;i++) {
            if(adj[v][i]==1 && !visited[i]) {	
                visited[i]=1;
                queue[rear++]=i;
            }
        }
    }
}
int main() {
    int i,j,start;
    printf("Enter number of vertices: ");
    scanf("%d",&n);
    printf("Enter adjacency matrix:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&adj[i][j]);
    for(i=0;i<n;i++)
        visited[i]=0;
    printf("Enter starting vertex: ");
    scanf("%d",&start);
    printf("BFS traversal: ");
    BFS(start);
    return 0;
}
