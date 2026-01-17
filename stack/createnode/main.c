#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* ptr;
};
struct node* createnode(int data,struct node* top)
{
    
    struct node* newnode=malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("memory allocation failed");
    }
    else
    {   
        newnode->data=data;
        newnode->ptr=NULL;
        if(top==NULL)
        {
            top=newnode;
            top->ptr=NULL;
            return top;
        }
        else
        {
            newnode->ptr=top;
            top=newnode;
        }
        return top;
    }
}

int main()
{
    struct node *top=NULL,*top1=NULL;
    int data,n;
    printf("number of nodes:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        top=createnode(data,top);
    }
    top1=top;
    while(top1!=NULL)
    {
        printf("%d-->",top1->data);
        top1=top1->ptr;
    }
    printf("NULL");
    return 0;
}