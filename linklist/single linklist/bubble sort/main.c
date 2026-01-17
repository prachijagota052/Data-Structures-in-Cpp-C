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
    struct node *head=NULL,*temp=NULL,*temp2=NULL;
    int data,n;
    printf("number of nodes:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head=createnode(data,head);
    }
    
    temp2=head;
    
    while(temp2->next!=NULL)    //important
        {   
            temp=head;
            while(temp->next!=NULL)
               {
                    
                    if(temp->data>temp->next->data)
                    {
                        int swap;
                        swap=temp->data;
                        temp->data=temp->next->data;
                        temp->next->data=swap;
                    }
                    temp=temp->next;
               }
            temp2=temp2->next;
        }   
            
    
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    return 0;
}

