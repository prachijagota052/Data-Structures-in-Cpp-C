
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
    print(n,head);
    printf("\n");
    struct node* insertnode=(struct node*)malloc(sizeof(struct node));
    if (insertnode==NULL)
    {
        printf("memory allocation failed");
        return -1;
    }
    printf("Enter data for new node:");
    scanf("%d",&insertnode->data);
    temp=head->link;
    head->link=insertnode;
    insertnode->link=temp;
    print(n+1,head);
    
    
}