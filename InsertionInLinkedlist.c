#include <stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

void traverse(struct node* ptr){
    while(ptr!=NULL){
        printf("%d \n",ptr->data);
        ptr=ptr->next;
    }
}

struct node * insertionatfirst(struct node* head,int data){
    struct node* ptr=(struct node*)malloc(sizeof(struct node));
    ptr->next=head;
    ptr->data=data;

    return ptr;
}

struct node* insertionatIndex(struct node* head,int data, int index){
    struct node* ptr=(struct node*)malloc(sizeof(struct node));
    struct node* p=head;
    int i=0;
    while(i!=index-1){
        p=p->next;
        i++;
    }

    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
}


struct node* insertionatEnd(struct node *head ,int data){
    struct node* ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    struct node* p=head;
    
    while(p->next!=NULL){
        p=p->next;
    }
    
    p->next=ptr;
    ptr->next=NULL;

    return head;
}

struct node* insertionafterNode(struct node* prevnode,struct node *head ,int data){
    struct node* ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    
    ptr->next=prevnode->next;
    prevnode->next=ptr;

    return head;
}

int main() {
    struct node* head;
    head=(struct node *)malloc(sizeof(struct node));
    
     struct node* second;
    second=(struct node *)malloc(sizeof(struct node));
    
     struct node* third;
    third=(struct node *)malloc(sizeof(struct node));
    
     struct node* fourth;
    fourth=(struct node *)malloc(sizeof(struct node));
    
    head->data=7;
    head->next=second;
    
    second->data=11;
    second->next=third;
    
    third->data=44;
    third->next=fourth;
    
    fourth->data=66;
    fourth->next=NULL;
    
    int d=4;

    head=insertionatfirst(head,d);
    traverse(head);

    printf("\n");
    head=insertionatIndex(head,12,3);
    traverse(head);

    printf("\n");w
    head=insertionatEnd(head,23);
    traverse(head);

    printf("\n");
    head=insertionafterNode(second,head,27);
    traverse(head);

    return 0;
}