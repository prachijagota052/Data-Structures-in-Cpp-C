
#include <stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* link;
};

int main()
{
    struct node* head=NULL,*temp=NULL,*newnode=NULL,*temp2=NULL;
    int n,data,pos;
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
    struct node* insertnode=(struct node*)malloc(sizeof(struct node));
    if (insertnode==NULL)
    {
        printf("memory allocation failed");
        return -1;
    }
    printf("\nEnter data for newnode:");
    scanf("%d",&insertnode->data);
    insertnode->link=NULL;
    printf("enter position:");
    scanf("%d",&pos);
    
    temp=head;
    for(int i=0;i<pos;i++)
    {
        if(i==pos-2)        //important
        {
            temp2=temp->link;
            temp->link=insertnode;
            temp=temp2;
            insertnode->link=temp;
        }
    
        else{
            temp=temp->link;}
    }
    temp=head;
    for(int i=0;i<n+1;i++)
    {
        
        printf("%d\t",temp->data);
        temp=temp->link;
    }
    
    
}