
#include <stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* link;
};

int main()
{
    struct node* head=NULL,*temp=NULL,*newnode=NULL;
    int n,data,count=0;
    printf("TO STOP ENTER -1\n");
    do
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
        count++;
        
    }while(temp->data!=-1);
    temp=head;
    for(int i=0;i<n;i++)
    {
        
        printf("%d\t",temp->data);
        temp=temp->link;
    }
    printf("number of nodes:%d",count);
}