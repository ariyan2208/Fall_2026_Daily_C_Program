#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front=NULL,*rear=NULL;
void enq(int val){
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->next=NULL;

    if(front==NULL){
        front=rear=newnode;
    }
    else{
        rear->next=newnode;
        rear=newnode;
    }
}
void dq(){
    struct node *temp;

    if(front==NULL){
        printf("Queue Empty\n");
        return;
    }
    temp=front;
    printf("Deleted: %d\n",front->data);
    front=front->next;
    if(front==NULL){
        rear=NULL;
    }
    free(temp);
}
void display(){
    struct node *temp=front;
    if(front==NULL){
        printf("Queue Empty\n");
        return;
    }
    printf("Queue: ");
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int main(){
    enq(10);
    enq(20);
    enq(30);
    enq(40);

    display();
    dq();
    display();
    return 0;
}
