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
    struct node *head1=NULL,*head2=NULL,*temp1=NULL,*temp2=NULL;
    int data,n1,n2;
    printf("number of nodes for list 1:");
    scanf("%d",&n1);
    for(int i=0;i<n1;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head1=createnode(data,head1);
    }
    
    printf("number of nodes for list 2:");
    scanf("%d",&n2);
    for(int i=0;i<n2;i++)
    {
        printf("enter node data:");
        scanf("%d",&data);
        head2=createnode(data,head2);
    }
    
    //intersection
    int intersection[20];
    int i=0;
    temp1=head1;
    while(temp1!=NULL)
    {
        temp2=head2;
        while(temp2!=NULL)
        {
            if(temp1->data==temp2->data)
            {
                intersection[i]=temp1->data;
                i++;
            }
            temp2=temp2->next;
        }
        temp1=temp1->next;
    }
    printf("intersection:\t");
    if(i==0)
    {
        printf("empty");
    }
    for(int j=0;j<i;j++)
    {
        printf("%d\t",intersection[j]);
    }
    
    
    //union
    int unio[20];
    int j=0;
    temp1=head1;
    while(temp1!=NULL)
    {   
        int alr=0;
        for(int k=0;k<j;k++)
        {
            if (unio[k]==temp1->data)
            {
                alr=1;
            }
        }
        if(alr==0)
        {
            unio[j]=temp1->data;
            j++;
        }
        temp1=temp1->next;
    }
    temp2=head2;
    while(temp2!=NULL)
    {   
        int alr=0;
        for(int k=0;k<j;k++)
        {
            if(temp2->data==unio[k])
            {
                alr=1;
            }
        }
        if(alr==0)
        {
            unio[j]=temp2->data;
            j++;
        }
        temp2=temp2->next;
    }
    printf("\nunion:\t");
    for(int i=0;i<j;i++)
    {
        printf("%d\t",unio[i]);
    }
    
    
    
    
   return 0;
}

