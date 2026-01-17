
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
    int n,data;
    printf("enter number of nodes:");
    scanf("%d",&n);
    
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head=createnode(data,head);
        
    }
    temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=head;
    temp=head;
    do{
        printf("%d\t",temp->data);
        temp=temp->next;
    }while(temp!=head);     //important
    
    return 0;
}

