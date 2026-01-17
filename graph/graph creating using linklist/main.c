#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};

struct Adjlist{
    struct node* head;
};
struct graph{
    int numV;
    struct Adjlist* adjlist;
};

struct node* createnode(int data)
{
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        return NULL;
    }
    newnode->data=data;
    newnode->next = NULL;
    return newnode;
}

struct graph* creategraph(int v)
{
    struct graph* newgraph=(struct graph*)malloc(sizeof(struct graph));
    newgraph->adjlist=(struct Adjlist*)malloc(v*sizeof(struct Adjlist));;
    newgraph->numV=v;
    for(int i=0;i<v;i++)
    {
        newgraph->adjlist[i].head=NULL;
    }
    return newgraph;
}

void addEdge(struct graph* newgraph, int src, int dest)
{
    struct node* newnode=createnode(dest);
    newnode->next=newgraph->adjlist[src].head;
    newgraph->adjlist[src].head=newnode;
    
    struct node* newnode2=createnode(src);
    newnode2->next=newgraph->adjlist[dest].head;
    newgraph->adjlist[dest].head=newnode2;
}

void printGraph(struct graph* newgraph)
{
    for(int i = 0; i < newgraph->numV; i++) {
        struct node* temp = newgraph->adjlist[i].head;
        printf("Vertex %d: ", i);
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}      
int main()
{
    struct graph* g;
    g=creategraph(6);
    addEdge(g,0,1);
    addEdge(g,0,2);
    addEdge(g,1,2);
    addEdge(g,1,3);
    addEdge(g,1,4);
    addEdge(g,3,4);
    addEdge(g,4,5);
    addEdge(g,5,2);
    printGraph(g);
    return 0;
}
    
