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

void BFS(struct graph* g,int startv)
{
    int* visited=(int*)calloc(g->numv,sizeof(int));
    int* queue=(int*)malloc(g->numv*sizeof(int));
    int front=0, rear=0;
    visited[startv]=1;
    queue[rear++]=startv;
    printf("\nBFS traversal starting from %d:",startv);
    while(front<rear)
    {
        int currentv=queue[front++];
        printf("%d -> ",currentv);
        struct vertex* temp=g->adjlist[currentv].head;
        while(temp)
        {
            if(visited[temp->v]==0)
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

void DFS(struct graph* g,int startv)
{
    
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

    return 0;
}

