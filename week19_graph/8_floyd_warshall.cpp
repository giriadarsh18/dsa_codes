#include <iostream>
#include <vector>
#include <unordered_map>
#include <climits>

using namespace std;

class graph{
    public:
    unordered_map<int, vector<pair<int,int>> > adj;

    void addEdge(int u, int v, int w, bool direction){
        if(direction == 1){
            adj[u].push_back({v,w});
        }
        else{
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
    }

    
    // Floyd-Warshall algorithm to find all-pairs shortest paths
    void floydWarshall(int n) {
        const int INF = 1e9; // Represents no path / infinite distance

        // Step 1: Initialize distance matrix
        vector<vector<int>> dist(n, vector<int>(n, INF));

        // Distance from a node to itself is 0
        for (int i = 0; i < n; i++) {
            dist[i][i] = 0;
        }

        // Step 2: Fill distance matrix for direct edges
        for (auto &nodeEntry : adj) {
            for (auto &edge : nodeEntry.second) {
                int u = nodeEntry.first;
                int v = edge.first;
                int weight = edge.second;
                dist[u][v] = weight;
            }
        }

        // Step 3: Compute shortest paths via Floyd-Warshall
        // Consider each node as an intermediate helper
        for (int helper = 0; helper < n; helper++) {
            for (int src = 0; src < n; src++) {
                for (int dest = 0; dest < n; dest++) {
                    // Only update if both src->helper and helper->dest paths exist
                    if (dist[src][helper] < INF && dist[helper][dest] < INF) {
                        dist[src][dest] = min(dist[src][dest], dist[src][helper] + dist[helper][dest]);
                    }
                }
            }
        }

        // Step 4: Print distance matrix
        cout << "All-pairs shortest distances:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][j] == INF) 
                    cout << "INF" << "\t";
                else 
                    cout << dist[i][j] << "\t";
            }
            cout << endl;
        }
    }
};

int main() {
    graph g;

    // Adding directed edges
    g.addEdge(0, 1, 3, true);
    g.addEdge(0, 2, 8, true);
    g.addEdge(0, 4, -4, true);
    g.addEdge(1, 3, 1, true);
    g.addEdge(1, 4, 7, true);
    g.addEdge(2, 1, 4, true);
    g.addEdge(3, 0, 2, true);
    g.addEdge(3, 2, -5, true);
    g.addEdge(4, 3, 6, true);

    int n = 5; // Number of vertices
    g.floydWarshall(n);

    return 0;
}