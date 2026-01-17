
#include <stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* link;
};

int main()
{
    struct node* head=NULL,*temp=NULL,*newnode=NULL;
    int n,data;
    printf("enter number of nodes:");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("list cannot be created with %d nodes\n",n);
    }
    for(int i=0;i<n;i++)
    {
        struct node* newnode=(struct node*)malloc(sizeof(struct node));
        if (newnode==NULL)
        {
            printf("memory allocation failed");
            return -1;
        }
        printf("Enter data for node:");
        scanf("%d",&newnode->data);
        if(head==NULL)
        {
            head=newnode;
            temp=head;
            
        }
        else
        {
            temp->link=newnode;
            temp=newnode;
            
        }
        
    }
    temp=head;
    for(int i=0;i<n;i++)
    {
        
        printf("%d\t",temp->data);
        temp=temp->link;
    }
}

/*
my own 
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

struct node* createnode(int data, struct node *head){
    struct node *temp=NULL;
    struct node *newnode=malloc(sizeof(struct node));
    if (newnode==NULL)
    {
        printf("memory allocation failed") ;
    }
    else
    {
        newnode->data=data;
        newnode->next=NULL;
        if(head==NULL)
        {
            head=newnode;
        }
        else
        {
        temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
        }
    }
    return head;
}

int main()
{
    struct node *head=NULL,*temp=NULL;
    int data;
    printf("enter node data:");
    scanf("%d",&data);
    head=createnode(data,head);
    head=createnode(45,head);
    head=createnode(90,head);
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    return 0;
}

*/