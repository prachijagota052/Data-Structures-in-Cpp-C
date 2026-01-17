
#include <stdio.h>
#include<stdlib.h>

struct node
{
    char data;
    struct node* link;
};

int main()
{
    struct node* head=NULL,*temp=NULL,*newnode=NULL;
    int n;
    char data;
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
        scanf(" %c",&newnode->data);    //important to give space before %c
        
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
    printf("linklist values:\n");
    for(int i=0;i<n;i++)
    {
        
        printf("%c\t",temp->data);
        temp=temp->link;
    }
}