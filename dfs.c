#include<stdio.h>
#define MAX 20
int stack[MAX];
int graph[MAX][MAX];
int n;
int visited[MAX];
int top=-1;
int push(int vertex)
{
    stack[++top]=vertex;
}
int pop(){
    return stack[top--];
}
void dfs(int start){
    push(start);
    visited[start]=1;
    while(top!=-1){
        int vertex=pop();
        printf("%d",vertex);
        for(int i=n-1;i>=0;i--){
            if(graph[vertex][i]==1 && visited[i]==0){
                push(i);
                visited[i]=1;
            }
        }
    }
}
int main(){
    int start;
    printf("Enter the number of vertices: ");
    scanf("%d",&n);
    
    printf("Enter the adjacency matrix: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&graph[i][j]);
        }
    }
    printf("Enter the starting vertex(from 0 to %d):",n-1);
    scanf("%d",&start);
    printf("DFS Traversal:");
    dfs(start);
    return 0;
}
