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

void dfs(graph* g,int start)
{
    static bool visited[50]={false};
    visited[start]=true;
    cout<<start;
    graphnode* temp=g->adjlist[start].head;
    while(temp!=NULL)
    {
        if(!visited[temp->v])
        {
            dfs(g,temp->v);
        }
        temp=temp->next;
    }
    
}
void bfs(graph* g,int start)
{
    bool visited[g->numv]={false};
    int queue[g->numv];
    int front=0,rear=0;
    queue[rear++]=start;
    visited[start]=true;
    while(front<rear)
    {
        int v=queue[front++];
        cout<<v<<" ";
        graphnode* temp=g->adjlist[v].head;
        while(temp!=NULL)
        {
            if(!visited[temp->v])
            {
                queue[rear++]=temp->v;
                visited[temp->v]=true;
            }
            temp=temp->next;
        }
    }
}
int main()
{
    graph* g=creategraph(4);
    display(g);
    cout<<"DFS: ";
    dfs(g,0);
    cout<<endl<<"BFS: ";
    bfs(g,0);
    return 0;
}

