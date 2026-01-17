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
    int data,n,x;
    printf("number of nodes:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head=createnode(data,head);
    }
    
    printf("enter node data to insert at start:");
    scanf("%d",&x);
    struct node* newnode=malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("memory allocation failed");
    }
    else
    {
        newnode->data=x;
        newnode->prev=NULL;
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    return 0;
}

