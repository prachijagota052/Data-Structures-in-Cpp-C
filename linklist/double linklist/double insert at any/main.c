#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
    struct node* prev;
};

struct node* createnode(int data,struct node* head)
{
    struct node* temp=NULL;
    struct node* newnode=malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("memory allocation failed");
    }
    else
    {
        newnode->data=data;
        newnode->prev=NULL;
        newnode->next=NULL;
        
        if(head==NULL)
        {
            head=newnode;
        }
        else{
            temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            newnode->prev=temp;
            temp->next=newnode;
        }
        return head;
    }
}
int main()
{
    struct node *head=NULL,*temp=NULL,*prev=NULL;
    int data,n,x,pos;
    printf("number of nodes:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head=createnode(data,head);
    }
    printf("enter position:");
    scanf("%d",&pos);
    if(pos>n+1)
    {
        printf("total number of node are less");
    }
    else{
        printf("enter node data to be inserted:");
        scanf("%d",&x);
        struct node* newnode=malloc(sizeof(struct node));
        if(newnode==NULL)
        {
            printf("memory allocation failed");
        }
        else
        {
            newnode->data=x;
            newnode->next=NULL;
            newnode->prev=NULL;
            temp=head;
            for(int i=0;i<pos-2;i++)
            {
                temp=temp->next;
            }
            
            newnode->next=temp->next;
            newnode->prev=temp;
            temp->next->prev=newnode;
            temp->next=newnode;
            
            
            
            
        }
        temp=head;
        while(temp->next!=NULL)
        {
            printf("%d\t=>\t",temp->data);
            temp=temp->next;
        }
        printf("%d",temp->data);
    }
    return 0;
}



