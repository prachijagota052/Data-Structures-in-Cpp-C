
#include <stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* link;
};

void print(int n,struct node* head)
    {
        struct node* temp=head;
        for(int i=0;i<n;i++)
        {
            
            printf("%d\t",temp->data);
            temp=temp->link;
        }
    }


int main()
{
    struct node* head=NULL,*temp=NULL,*newnode=NULL,*temp2=NULL;
    int n,data,d;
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
    print(n,head);
    printf("\n");
    printf("enter position which data has to be deleted:");
    scanf("%d",&d);
    temp=head;
    for(int i=0;i<n;i++)
    {
        if(i==d-1)
        {
            temp2=temp->link;
           
        }
        else{
        temp=temp->link;}
       
    }
    temp=head;
    for(int i=0;i<n;i++)
    {
        if(i==d-2)
        {
            temp->link=temp2;
            
        }
        else{
        temp=temp->link;}
    }
    temp=head;
    while(temp!=NULL)
        {
            
            printf("%d\t",temp->data);
            temp=temp->link;
        }

    
    
    return 0;
}