
#include <stdio.h>
#include <stdlib.h>

struct que{
    int size;
    int f,r;
    int* arr;
};

int isfull(struct que* q){
    return (q->r==q->size-1);
}

int isEmpty(struct que* q){
    return (q->r==q->f);
}

void enqueue(struct que* q,int data){
    if(!isfull(q)){
        q->r++;
        q->arr[q->r]=data;
    }else{
        printf("Queue overflow");
    }
}
int dequeue(struct que* q){
    if(isEmpty(q)){
        printf("Queue is empty");
        return -1;
    }else{
        q->f++;
        return q->arr[q->f];
    }
}

int main() {
    struct que *q=(struct que*)malloc(sizeof(struct que));
    q->size=7;
    q->f=q->r=-1;
    q->arr=(int*)malloc(q->size*sizeof(int));
    
    int node;
    int i=1;
    int visited[7]={0,0,0,0,0,0,0};
    
    int ar[7][7]={
        {0,1,1,1,0,0,0},
        {1,0,0,1,0,0,0},
        {1,0,0,1,1,0,0},
        {1,1,1,0,1,0,0},
        {0,0,1,1,0,1,1},
        {0,0,0,0,1,0,0},
        {0,0,0,0,1,0,0}
    };
    
    printf("%d",i);
    visited[i]=1;
    enqueue(q,i);
    
    while(!isEmpty(q)){
         node=dequeue(q);
        // if(node!=-1){
        //     break;
        // }
        for(int j=0;j<7;j++){
            if(ar[node][j]==1 && visited[j]==0){
                printf("%d",j);
                visited[j]=1;
                enqueue(q,j);
            }
        }
    }
    return 0;
}