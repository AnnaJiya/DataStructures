#include <stdio.h>
int main() {
    int n, adj[20][20], indegree[20]={0};
    int queue[20], front=0, rear=-1;
    int i,j,count=0,u;
    printf("Enter number of vertices: ");
    scanf("%d",&n);
    printf("Enter adjacency matrix:\n");
    for(i=0;i<n;i++) {
        for(j=0;j<n;j++) {
            scanf("%d",&adj[i][j]);
            if(adj[i][j]==1)
                indegree[j]++;
        }
    }
    for(i=0;i<n;i++) {
        if(indegree[i]==0) {
            queue[++rear]=i;
}
    }
    printf("Topological order: ");
    while(front<=rear) {
        u=queue[front++];
        printf("%d ",u);
        count++;
        for(j=0;j<n;j++) {
            if(adj[u][j]==1) {
                indegree[j]--;
                if(indegree[j]==0)
                    queue[++rear]=j;
            }
        }
    }
    if(count!=n)
        printf("\nTopological sorting not possible (Cycle exists)");
    return 0;
}
