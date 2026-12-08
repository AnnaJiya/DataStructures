#include <stdio.h>
#define INF 999
int main() {
    int n, cost[20][20], visited[20]={0};
    int i,j,a,b,min,edges=0,total=0;
    printf("Enter number of vertices: ");
    scanf("%d",&n);
    printf("Enter adjacency matrix (0 for no edge):\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++) {
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0 && i!=j)
                cost[i][j]=INF;
        }
    visited[0]=1;
    while(edges<n-1) {
        min=INF;
        for(i=0;i<n;i++) {
            if(visited[i]) {
                for(j=0;j<n;j++) {
                    if(!visited[j] && cost[i][j]<min) {
                        min=cost[i][j];
                        a=i;
                        b=j;
                    }
                }
            }
        }
        if(min==INF) {
            printf("Graph is disconnected\n");
            return 0;
        }

        printf("%d - %d : %d\n",a,b,min);
        total+=min;
        visited[b]=1;
        edges++;
    }
    printf("Minimum cost = %d\n",total);
    return 0;
}
