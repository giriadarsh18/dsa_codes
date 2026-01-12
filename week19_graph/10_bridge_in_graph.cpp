#include <bits/stdc++.h>
using namespace std;

class Graph {
public:
    unordered_map<int, vector<int>> adj;

    // Function to add edges
    void addEdge(int u, int v, bool directed) {
        if (directed) {
            adj[u].push_back(v);
        } else {
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }

    // Tarjan's Algorithm to find bridges
    void findBridge(int node, int parent, vector<int>& tin, vector<int>& low, vector<bool>& vis, int& timer) {
        // Step 1: mark the current node as visited
        vis[node] = true;

        // Step 2: assign discovery time and low time
        tin[node] = low[node] = timer++;
        
        // Step 3: explore all neighbours
        for (int nbr : adj[node]) {
            if (nbr == parent) continue; // in undirected graph...nbr can be parent, thenSkip the parent edge

            if (!vis[nbr]) {
                // Case 1: if neighbour not visited,explore by DFS
                findBridge(nbr, node, tin, low, vis, timer);

                // Update low[node] after visiting child
                low[node] = min(low[node], low[nbr]);

                // Bridge condition
                if (low[nbr] > tin[node]) {
                    cout << "Bridge found: " << node << " - " << nbr << endl;
                }
            } 
            else {
                // Case 2: back edge (already visited)..then update low
                low[node] = min(low[node], tin[nbr]);
            }
        }
    }
};

int main() {
    Graph g;

    // Add edges (example graph)
    g.addEdge(0,3,0);
    g.addEdge(1,0,0);
    g.addEdge(2,1,0);
    g.addEdge(2,4,0);
    g.addEdge(3,2,0);
    g.addEdge(4,5,0);
    g.addEdge(5,6,0);
    g.addEdge(6,4,0);
    g.addEdge(6,7,0);

    int n = 8; // number of nodes

    
    vector<bool> vis(n, false);
    vector<int> tin(n, -1);
    vector<int> low(n, -1);
    int timer = 0;

    // Call findBridge for all components
    cout << "Bridges in the graph:\n";
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            g.findBridge(i, -1, tin, low, vis, timer);
        }
    }
    return 0;
}