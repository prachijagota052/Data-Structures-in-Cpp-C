#include<iostream>
using namespace std;

int main(){
    int n;
    int adj[10][10] = {0};  

    cout << "Enter number of vertices: ";
    cin >> n;

    int u, v;

    cout << "\nEnter edges in format (u v). Enter -1 -1 to stop.\n";

    while(true)
    {
        cout << "Edge: ";
        cin >> u >> v;

        if(u == -1 && v == -1)
            break;  // stop input

        // For safety: validate vertices
        if(u>=0 && u<n && v>=0 && v<n)
        {
            adj[u][v] = 1;
            adj[v][u] = 1; // remove this if directed graph
        }
        else
        {
            cout << "Invalid vertices! Enter again.\n";
        }
    }

    cout << "\nAdjacency Matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}