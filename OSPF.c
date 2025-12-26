#include <stdio.h>
#include<stdlib.h>
#include <limits.h>

#define MR 20
#define INF 9999

int cost[MR][MR];
int visited[MR];
int dist[MR];
int nextHop[MR][MR];
int numRoutes;

int getmin(int dist[],int visited[],int n){
    int min=INF;int min_index=-1;
    
    for(int a=0;a<n;a++){
        if(!visited[a] && dist[a]<min){
            min=dist[a];
            min_index=a;
        }
    }
    return min_index;
}

void diji(int src){
    
    for(int a=0;a<=numRoutes;a++){
        dist[a]=cost[src][a];
        visited[a]=0;
        
        if(cost[src][a]!=INF && src!=a){
            nextHop[src][a]=a;
        }else{
            nextHop[src][a]=-1;
        }
    }
        dist[src]=0;
        visited[src]=1;
        nextHop[src][src]=src;
        
        for(int count=0;count<numRoutes;count++){
            int u=getmin(dist,visited,numRoutes);
            if(u==-1) break;
            for(int v=0;v<numRoutes;v++){
                if(!visited[v] && cost[u][v]!=INF && dist[u]+cost[u][v]<dist[v]){
                    dist[v]=dist[u]+cost[u][v];
                    nextHop[src][v]=nextHop[src][u];
                }
            }
        }
}

void printing(){
    for(int a=0;a<numRoutes;a++){
        printf("\nRouting Table for Router :%d \n",a);
        printf("Destination\tCost\tnextHop");
        for(int b=0;b<numRoutes;b++){
            if(a==b) continue;
            printf("%d\t    %d\t   %d",a,dist[b],nextHop[a][b]);
        }
    }
}
int main() {
    scanf("%d",&numRoutes);
    
    for(int a=0;a<numRoutes;a++){
        for(int b=0;b<numRoutes;b++){
            scanf("%d",&cost[a][b]);
            if(a==b) cost[a][b]=0;
        }
    }
    for(int x=0;x<numRoutes;x++){
          diji(x);
          printing();
    }

    return 0;
}