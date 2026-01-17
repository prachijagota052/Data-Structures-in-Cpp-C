#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct vertex{
    int v;
    struct vertex* next;
};
struct adj{
    struct vertex* head;
};
struct graph{
    int numv;
    struct adj* adjlist;
    char** names;
};

struct vertex* create(int v)
{
    struct vertex* newv = (struct vertex*)malloc(sizeof(struct vertex));
    newv->v=v;
    newv->next=NULL;
    return newv;
}

struct graph* creategraph(int numv,char* names[])
{
    struct graph* g=(struct graph*)malloc(sizeof(struct graph));
    g->numv = numv;
    g->adjlist = (struct adj*)malloc(numv * sizeof(struct adj));
    g->names=(char**)malloc(numv*sizeof(char*));
    for(int i=0;i<numv;i++)
    {
        g->adjlist[i].head=NULL;
        g->names[i]=strdup(names[i]);
    }
    return g;
}

void addedge(struct graph* g,int src,int dest)
{
    struct vertex* newnode=create(src);
    newnode->next=g->adjlist[dest].head;
    g->adjlist[src].head = newnode;

    struct vertex* newnode2 = create(dest);
    newnode2->next = g->adjlist[src].head;
    g->adjlist[src].head = newnode2;
}

void printgraph(struct graph* g)
{
    for(int i=0;i<g->numv;i++)
    {
        printf("\n vertex %s: ",g->names[i]);
        struct vertex* temp = g->adjlist[i].head;
        while(temp != NULL) {
            printf("%s -> ", g->names[temp->v]);
            temp = temp->next;
        }
        printf("NULL");
    }
}

void bfs(struct graph* g,int startv)
{
    int* visited=(int*)calloc(g->numv,sizeof(int));
    int* queue = (int*)malloc(g->numv * sizeof(int));
    int front = 0, rear = 0;
    
    visited[startv]=1;
    queue[rear++]=startv;
    while(front<rear)
    {
        int currentv=queue[front++];
        printf("%s -> ", g->names[currentv]);
        struct vertex* temp=g->adjlist[currentv].head;
        while(temp!=NULL)
        {
            if(!visited[temp->v])
            {
                visited[temp->v]=1;
                queue[rear++]=temp->v;
            }
            temp=temp->next;
        }
    }
    printf("NULL");
    free(visited);
    free(queue);
}

void dfs(struct graph* g,int startv,int* visited)
{
    visited[startv]=1;
    printf("%s ", g->names[startv]);
    struct vertex* temp = g->adjlist[startv].head;
    while(temp!=NULL)
    {
        if(!visited[temp->v])
        {
            dfs(g,temp->v,visited);
        }
        temp=temp->next;
    }
}
int main()
{
    int V = 5;
    char* names[] = {"A", "B", "C", "D", "E"};
    struct graph* graph = creategraph(V, names);

    addedge(graph, 0, 1);
    addedge(graph, 0, 4);
    addedge(graph, 1, 2);
    addedge(graph, 4, 3);
    addedge(graph, 1, 4);
    addedge(graph, 3, 2);
    addedge(graph, 3, 4);
    //bfs(graph,0);
    int* visited = (int*)calloc(graph->numv, sizeof(int));
    dfs(graph,0,visited);
    //printgraph(graph);
    return 0;
}