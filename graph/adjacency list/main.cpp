#include<iostream>
using namespace std;

struct graphnode{
    int v;
    graphnode* next;
};

struct adj{
    graphnode* head;
};

struct graph{
    int numv;
    adj* adjlist;
};

graphnode* createnode(int v)
{
    graphnode* newnode=new graphnode;
    newnode->v=v;
    newnode->next=NULL;
    return newnode;
}

graph* creategraph(int numv)
{
    graph* newgraph= new graph;
    newgraph->numv=numv;
    newgraph->adjlist=new adj[numv];
    for(int i = 0; i < numv; i++)
    {
        newgraph->adjlist[i].head = NULL;  
    }
    cout<<" enter edges as (u v). to exit enter -1 -1"<<endl;
    while(true)
    {   int u,v;
        cout<<"Edge: ";
        cin>>u>>v;
        if(u==-1 && v==-1)
        {
            break;
        }
        if(u>=0 && u<numv && v>=0 && v<numv)
        {
            graphnode*V=createnode(v);
            V->next=newgraph->adjlist[u].head;
            newgraph->adjlist[u].head=V;
        }
        else{
            cout<<"invalid";
        }
    }
    return newgraph;
}

void display(graph* g)
{
    for(int i=0;i<g->numv;i++)
    {
        cout<<i<<" ";
        graphnode* temp=g->adjlist[i].head;
        while(temp!=NULL)
        {
            cout<<temp->v<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
    
}

int main()
{
    graph* g=creategraph(4);
    display(g);
    return 0;
}

/*
#include<stdio.h>
#include<stdlib.h>

struct vertex {
	int v;
	struct vertex* next;
};

struct adj {
	struct vertex* head;
};

struct graph {
	int numv;
	struct adj* adjlist;
};

struct vertex* createnode(int vertex) {
	struct vertex* newv=(struct vertex*)malloc(sizeof(struct vertex));
	if (newv==NULL)
	{
		printf("memory allocation failed");
		return NULL;
	}
	newv->v=vertex;
	newv->next=NULL;
	return newv;
}

struct graph* creategraph(int numv)
{
	struct graph* newg=(struct graph*)malloc(sizeof(struct graph));
	newg->numv=numv;
	newg->adjlist=(struct adj*)malloc(numv * sizeof(struct adj));
	for(int i=0;i<numv;i++)
	{
	    newg->adjlist[i].head=NULL;
	}
	return newg;
}

void addedge(struct graph* g,int src,int dest)
{
    struct vertex* newnode=createnode(dest);
    newnode->next = g->adjlist[src].head;
    g->adjlist[src].head = newnode;
    
    struct vertex* newnode2=createnode(src);
    newnode2->next = g->adjlist[dest].head;
    g->adjlist[dest].head = newnode2;
}

void printgraph(struct graph* g)
{
    for(int i=0;i<g->numv;i++)
    {
        printf("\nvertex %d: ",i);
        struct vertex* temp=g->adjlist[i].head;
        while(temp!=NULL)
        {
            printf("%d-> ",temp->v);
            temp=temp->next;
        }
        printf("NULL");
    }
}

void BFS(struct graph* g, int startv)
{
    int* visited=(int*) calloc(g->numv,sizeof(int));
    int* queue=(int*) malloc(g->numv* sizeof(int));
    int front=0; int rear=0;
    visited[startv]=1;
    queue[rear++]=startv;
    printf("\n\nBFS traversal starting from vertex %d: ", startv);
    while(front<rear)
    {
        int currentv=queue[front++];
        printf("%d->",currentv);
        struct vertex* temp=g->adjlist[currentv].head;
        while(temp!=NULL)
        {
            int adjVertex = temp->v;
            if (visited[adjVertex]==0) {
                visited[adjVertex] = 1;
                queue[rear++] = adjVertex;
            }
            temp = temp->next;
        }
        
    }
    printf("NULL");
    free(visited);
    free(queue);
}

void DFS(struct graph*g, int startv,int* visited)
{
    printf(" %d ",startv);
    visited[startv]=1;
    struct vertex* temp=g->adjlist[startv].head;
    while(temp!=NULL)
    {
        if(visited[temp->v]==0)
        {
            DFS(g, temp->v, visited);
        }
        temp=temp->next;
    }
}

int main() {
    int V = 5;
    struct graph* graph = creategraph(V);

    addedge(graph, 0, 1);
    addedge(graph, 0, 4);
    addedge(graph, 1, 2);
    addedge(graph, 1, 3);
    addedge(graph, 1, 4);
    addedge(graph, 2, 3);
    addedge(graph, 3, 4);
    
    printgraph(graph);
    BFS(graph,0);
    int* visited=(int*) calloc(graph->numv,sizeof(int));
    printf("\nDFS: ");
    DFS(graph,0,visited);

    return 0;
}
*/