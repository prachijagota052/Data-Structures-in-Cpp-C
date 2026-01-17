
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
    struct node* insertnode=(struct node*)malloc(sizeof(struct node));
    if (insertnode==NULL)
    {
        printf("memory allocation failed");
        return -1;
    }
    printf("\nEnter data for newnode:");
    scanf("%d",&insertnode->data);
    insertnode->link=NULL;
    temp=head;
    for(int i=0;i<n;i++)
    {
        if(temp->link==NULL)
        {
            temp->link=insertnode;
        }
        else
        {
            temp=temp->link;}
    }
    temp=head;
    for(int i=0;i<n+1;i++)
    {
        
        printf("%d\t",temp->data);
        temp=temp->link;
    }
    
    
}