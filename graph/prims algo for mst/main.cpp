#include <iostream>
using namespace std;

void prims(int graph[10][10], int n)
{
    int selected[10] = {0};
    selected[0] = 1;  // start with vertex 0

    int edges = 0;

    cout << "\nMinimum Spanning Tree using Prim’s Algorithm:\n";

    while(edges < n - 1)
    {
        int min = 999, u = -1, v = -1;

        // find the minimum edge between selected and unselected vertices
        for(int i = 0; i < n; i++)
        {
            if(selected[i] == 1)  // only check vertices already in MST
            {
                for(int j = 0; j < n; j++)
                {
                    if(selected[j] == 0 && graph[i][j] != 0 && graph[i][j] < min)
                    {
                        min = graph[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        // print the chosen edge
        cout << u << " -- " << v << " : " << min << endl;

        selected[v] = 1;  // add new vertex to MST
        edges++;         // one more edge added
    }
}

int main()
{
    int n;
    int graph[10][10];

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (use 0 for no connection):\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> graph[i][j];
        }
    }

    prims(graph, n);

    return 0;
}
