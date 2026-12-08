#include <stdio.h>
#include <stdlib.h>
struct Edge {
    int u,v,w;
};
int parent[20];
int find(int x) {
    if(parent[x]!=x)
        parent[x]=find(parent[x]);
    return parent[x];
}
void unionSet(int a,int b) {
    parent[find(a)]=find(b);
}
int main() {
    struct Edge e[100],temp;
    int n,m,i,j,count=0,total=0;
    printf("Enter vertices and edges: ");
    scanf("%d%d",&n,&m);
    for(i=0;i<m;i++) {
        printf("Enter u v weight: ");
        scanf("%d%d%d",&e[i].u,&e[i].v,&e[i].w);
    }
    for(i=0;i<n;i++)
        parent[i]=i;\
    for(i=0;i<m-1;i++) {
        for(j=0;j<m-i-1;j++) {
            if(e[j].w>e[j+1].w) {
                temp=e[j];
                e[j]=e[j+1];
                e[j+1]=temp;
            }
        }
    }
    printf("MST edges:\n");
    for(i=0;i<m && count<n-1;i++) {
        int a=find(e[i].u);
        int b=find(e[i].v);
        if(a!=b) {
            printf("%d - %d : %d\n",
                   e[i].u,e[i].v,e[i].w);
            total+=e[i].w;
            unionSet(a,b);
            count++;
        }
    }
    if(count!=n-1)
        printf("Spanning tree not possible\n");
    else
        printf("Minimum cost = %d\n",total);
    return 0;
}
