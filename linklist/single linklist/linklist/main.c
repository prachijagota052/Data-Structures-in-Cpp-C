#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* createnode(int value)
{
    struct Node* newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=value;
    newnode->next=NULL;
    return newnode;
}

void displaylist(struct Node* head)
{
    struct Node* temp=head;
    while(temp!=NULL)
    {
        printf("%d-> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main()
{
    struct Node* head=NULL;
    struct Node* node1;
    struct Node* node2;
    
    node1=createnode(45);
    node2=createnode(95);
    head=node1;
    
    printf("single linked list:\n");
    displaylist(head);
    head=node2;
    printf("single linked list:\n");
    displaylist(head);
    return 0;
    
}