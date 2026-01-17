#include<stdio.h>
//imp

//In C, you cannot declare a function parameter like 
//int adjmatrix[][int v]. WRONG
//You need to declare the array dimension (v) before the array 
//parameter, like this

void init(int v,int adjmatrix[v][v])
{
    for(int i=0;i<v;i++)
    {
        for(int j=0;j<v;j++)
        {
            adjmatrix[i][j]=0;
        }
    }
}

void addEdge(int v,int adjmatrix[v][v],int i,int j,int weight)
{
    adjmatrix[i][j]=weight;
}
void printMatrix(int v,int adjmatrix[v][v])
{
     for(int i=0;i<v;i++)
    {
        printf("\t%d",i);
    }
    printf("\n");
    
    for(int i=0;i<v;i++)
    {
        printf("%d-\t",i);
        for(int j=0;j<v;j++)
        {
            printf("%d\t",adjmatrix[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int adjmatrix[3][3];
    init(3,adjmatrix);
    addEdge(3,adjmatrix,0,1,1);
    addEdge(3,adjmatrix,0,2,1);
    addEdge(3,adjmatrix,2,1,1);
    addEdge(3,adjmatrix,1,1,1);
    addEdge(3,adjmatrix,2,2,1);
    printMatrix(3,adjmatrix);
    return 0;
}