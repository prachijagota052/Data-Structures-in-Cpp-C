#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};
struct node* createnode(int x){
    struct node* newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=x;
    newNode->next=NULL;
    return newNode;
};

void displaylist(struct node* head)
{
    struct node* temp=head; //as we cannot change head address
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main()
{
    struct node* head=NULL;
    struct node* node1=createnode(45);
    head=node1;
    struct node*node2=createnode(90);
    node1->next=node2;
    displaylist(head);
    
}

