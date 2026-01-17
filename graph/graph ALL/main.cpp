#include<iostream>
using namespace std;

struct node{
    char name;
    struct node* next;
};

struct Adjlist{
    struct  node*  head;
};

struct Graph{
    int numv;
    struct Adjlist* adjlist;
};

struct node* createnode(char name)
{
    node* newnode= new node;
    newnode->name=name;
    newnode->next=NULL;
    return newnode;
}


