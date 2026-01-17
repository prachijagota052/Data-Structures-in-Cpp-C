#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

void enqueue(int data,struct node** front, struct node** rear)
{
    struct node* newnode=(struct node*) malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("queue is full");
        return ;
    }
    newnode->data=data;
    newnode->next=NULL;
    if(*front==NULL)
    {
        *front=*rear=newnode;
    }
    else{
        (*rear)->next=newnode;
        (*rear)=newnode;
    }
}
void dequeue(struct node** front,struct node** rear)
{
    if(*front==NULL)
    {
        printf("queue is empty\n");
        return ;
    }
    *front=(*front)->next;
    if (*front == NULL) // if queue became empty
        {*rear = NULL;}
    
}

void display(struct node** front)
{
    struct node* temp= *front;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
}

int main()
{
    struct node* front=NULL,*rear=NULL;
    enqueue(23,&front,&rear);
    enqueue(3,&front,&rear);
    enqueue(5,&front,&rear);
    dequeue(&front,&rear);
    display(&front);
    return 0;
}

