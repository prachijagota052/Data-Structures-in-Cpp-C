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
    struct node *head=NULL,*temp=NULL,*prev=NULL,*temp2=NULL;
    int data,n,pos;
    printf("number of nodes:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head=createnode(data,head);
    }
    printf("To delete, enter position:");
    scanf("%d",&pos);
    temp=head;
    for(int i=0;i<pos-2;i++)
    {
        temp=temp->next;
    }
    temp2=temp->next->next;
    temp2->prev=temp;
    temp->next=temp2;
    
    
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    return 0;
}

