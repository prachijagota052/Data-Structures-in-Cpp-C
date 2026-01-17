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

void swap(int *a,int*b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    struct node *head=NULL,*temp=NULL,*prev=NULL;
    int data,n;
    printf("number of nodes:");
    scanf("%d",&n);
    
    struct node* nodes[n];  //important
    
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head=createnode(data,head);
    }
    int i=0;
    temp=head;
    while(temp!=NULL)
    {   nodes[i]=temp;
        i++;
        temp=temp->next;
    }
    for(int i=0;i<n/2;i++)
    {
       swap(&nodes[i]->data,&nodes[n-i-1]->data);
    }
    
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    return 0;
}
