#include<stdio.h>   //not completed...its WRONG
#include<stdlib.h>

void swap(int* a,int*b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
struct node
{
    int data;
    struct node* next;
};

struct node* createnode(int data,struct node* head)
{
    struct node* newnode=malloc(sizeof(struct node));
    struct node* temp=NULL;
    if(newnode==NULL)
    {
        printf("memory allocation failed");
        return NULL;
    }
    newnode->data=data;
    newnode->next=NULL;
    if(head==NULL)
    {
        head=newnode;
        return head;
    }
    temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newnode;
    return head;
    
}

void reverse(int l,int k,struct node* head)
{
   
    struct node* temp=NULL;
    int i=0;
    temp=head;
    struct node* node[l];
    while(temp!=NULL)
    {
        node[i++]=temp;
        temp=temp->next;
        
    }
    int o=k;
    int m=0;
    int tab=1;
    while(m + k <= i)
    {
        for(int j=m;j<m+ k / 2;j++)
        {
            swap(&node[j]->data,&node[m + k - (j - m) - 1]->data);
        }
        m=m+k;
        tab++;
        k=tab*o;
        
    }

}

int main()
{
    int k;
    struct node* head=NULL,*temp=NULL;
    printf("enter k:");
    scanf("%d",&k);
    head=createnode(1,head);
    head=createnode(2,head);
    head=createnode(3,head);
    head=createnode(4,head);
    head=createnode(5,head);
    head=createnode(6,head);
    head=createnode(7,head);
    
    
    reverse(7,k,head);
    temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    return 0;
}