#include <iostream>
using namespace std;

#define MAX 20

class Graph {
    int adj[MAX][MAX];
    int n;
    int visited[MAX];

public:
    Graph(int size) {
        n = size;
        for(int i = 0; i < n; i++)
            for(int j = 0; j < n; j++)
                adj[i][j] = 0;

        for(int i = 0; i < n; i++)
            visited[i] = 0;
    }

    void addEdge(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1; // remove this if directed graph
    }

    void DFS(int start) {
        visited[start] = 1;
        cout << start << " ";

        for(int i = 0; i < n; i++) {
            if(adj[start][i] == 1 && !visited[i])
                DFS(i);
        }
    }
};

// MAIN FUNCTION
int main() {
    int nodes, edges, u, v, start;

    cout << "Enter number of nodes: ";
    cin >> nodes;

    Graph g(nodes);

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "Enter edges (u v): \n";
    for(int i = 0; i < edges; i++) {
        cin >> u >> v;
        g.addEdge(u, v);
    }

    cout << "Enter starting node for DFS: ";
    cin >> start;

    cout << "DFS Traversal: ";
    g.DFS(start);

    return 0;
}
