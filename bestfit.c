#include<stdio.h>

void best(int block[],int m,int proc[],int n){
    int allocation[n];
    for(int a=0;a<n;a++){
        allocation[a]=-1;
    }

    for(int a=0;a<n;a++){
        int bestidx=-1;
        for(int b=0;b<m;b++){
            if(block[b] >= proc[a]){
                if(bestidx==-1 || blocksize[b]<blocksize[a]){
                    bestidx=b;
                }
            }
        }
        if(bestidx!=-1){
            allocation[a]=bestidx;
            blocksize[b]-=proc[a];
        }
    }
}

