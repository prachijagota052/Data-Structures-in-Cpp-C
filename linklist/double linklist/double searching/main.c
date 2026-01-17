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
    int data,n,key;
    printf("number of nodes:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head=createnode(data,head);
    }
    printf("enter key:");
    scanf("%d",&key);
    temp=head;
    int pos=0,flag=0;
    while(temp!=NULL)
    {   
        if(temp->data==key)
        {
            printf("%d found at %d position\n",key,pos+1);
            flag=1;
            break;
        }
        pos++;
        temp=temp->next;
    }
    if(flag==0)
    {
        printf("key not found");
    }
    return 0;
}


