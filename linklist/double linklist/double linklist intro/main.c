#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
    struct node* prev;
};

int main()
{
    struct node* first=malloc(sizeof(struct node));
    first->data=10;
    first->prev=NULL;
    first->next=NULL;
    struct node* second=malloc(sizeof(struct node));
    second->data=20;
    second->prev=first;
    second->next=NULL;
    
    first->next=second;
    
    printf("%d\t%d",first->data,second->data);
    
    return 0;
}