#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

#define inf INT_MAX
#define MAX 100

int mindistance(int distance[],int visited[],int v){
    int min=inf;
    int min_index=-1;

    for(int i=0;i<v;i++){
        if(!visited[i] && distance[i]<min){
            min=distance[i];
            min_index=i;
        }
    }
    return min_index;
}

void dijiktra(int graph[MAX][MAX],int v,int source){
    int distance[MAX];
    int visited[MAX]={0};

    for(int i=0;i<v;i++){
        distance[i]=inf;
    }
    distance[source]=0;

    for(int count=0;count<v-1;count++){
        int u=mindistance(distance,visited,v);

        if(u==-1){
            break;
        }
        visited[u]=1;

        for(int i=0;i<v;i++){
            if(!visited[i] && graph[u][i] && distance[u]!=inf  && distance[u]+graph[u][i]<distance[i]){
                 distance[i] = distance[u] + graph[u][i];
            }
        }
    }

    for(int a=0;a<v;a++){
        if(distance[a]==inf){
            printf("%d ",a);
        }else{
            printf("%d ",distance[a]);
        }
    }
}
int main(){
    int v,e;
    int graph[MAX][MAX]={0};

    scanf("%d %d",&v,&e);

    for(int i=0;i<e;i++){
        int u,v,w;

        scanf("%d %d %d",&u,&v,&w);
        graph[u][v]=w;
        graph[v][u]=w;
    }

    int source;
    scanf("%d",&source);

    dijiktra(graph,v,source);
}