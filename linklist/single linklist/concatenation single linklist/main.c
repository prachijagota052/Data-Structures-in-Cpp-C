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
    struct node *head1=NULL,*temp=NULL,*head2=NULL;
    int data,n1,n2;
    printf("number of nodes for list1:");
    scanf("%d",&n1);
    for(int i=0;i<n1;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head1=createnode(data,head1);
    }
    printf("number of nodes for list2:");
    scanf("%d",&n2);
    for(int i=0;i<n2;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head2=createnode(data,head2);
    }
    temp=head1;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=head2;
    
    temp=head1;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    return 0;
}