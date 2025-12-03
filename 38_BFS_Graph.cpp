#include <iostream>
#include <queue>
using namespace std;

#define MAX 20

class Graph {
    int adj[MAX][MAX]; 
    int n;             

public:
    Graph(int size) {
        n = size;
        for(int i = 0; i < n; i++)
            for(int j = 0; j < n; j++)
                adj[i][j] = 0;
    }

    void addEdge(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1;  // Remove this line if directed graph
    }

    void BFS(int start) {
        int visited[MAX] = {0};
        queue<int> q;

        cout << "BFS Traversal starting from node " << start << ": ";

        visited[start] = 1;
        q.push(start);

        while(!q.empty()) {
            int node = q.front();
            q.pop();
            cout << node << " ";

            for(int i = 0; i < n; i++) {
                if(adj[node][i] == 1 && !visited[i]) {
                    visited[i] = 1;
                    q.push(i);
                }
            }
        }
        cout << endl;
    }
};

// MAIN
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

    cout << "Enter starting node for BFS: ";
    cin >> start;

    g.BFS(start);

    return 0;
}
