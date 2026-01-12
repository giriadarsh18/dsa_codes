#include <iostream>
#include <unordered_map>
#include <vector>
#include <climits>
#include <set>

using namespace std;

class Graph {
public:
    // adjacency list: node -> list of (neighbor, weight)
    unordered_map<int, vector<pair<int, int>>> adjacencyList;

    // Add an edge
    void addEdge(int from, int to, int weight, bool directed) {
        adjacencyList[from].push_back({to, weight});
        if (!directed) {
            adjacencyList[to].push_back({from, weight});
        }
    }

    // Dijkstra's algorithm
    void dijkstra(int source, int totalNodes) {
        // Set stores pairs of (distance, node) in sorted order
        set<pair<int, int>> activeNodes;

        // Distance array
        vector<int> minDistance(totalNodes, INT_MAX);
        minDistance[source] = 0;

        // Insert the source into the set
        activeNodes.insert({0, source});

        while (!activeNodes.empty()) {
            // Get the node with the smallest distance
            auto current = *activeNodes.begin();
            activeNodes.erase(activeNodes.begin());

            int currentDistance = current.first;
            int currentNode = current.second;

            // Explore neighbors
            for (auto neighbor : adjacencyList[currentNode]) {
                int neighborNode = neighbor.first;
                int edgeWeight = neighbor.second;

                // Relaxation step
                if (currentDistance + edgeWeight < minDistance[neighborNode]) {
                    // Remove old distance if present
                    auto oldEntry = activeNodes.find({minDistance[neighborNode], neighborNode});
                    if (oldEntry != activeNodes.end()) {
                        activeNodes.erase(oldEntry);
                    }

                    // Update distance
                    minDistance[neighborNode] = currentDistance + edgeWeight;
                    activeNodes.insert({minDistance[neighborNode], neighborNode});
                }
            }
        }

        // Print shortest distances
        cout << "Shortest distance from node " << source << " to all nodes:\n";
        for (int i = 0; i < totalNodes; i++) {
            cout << "Node " << i << " : ";
            if (minDistance[i] == INT_MAX) cout << "INF";
            else cout << minDistance[i];
            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addEdge(0, 5, 9, false);
    g.addEdge(0, 3, 6, false);
    g.addEdge(3, 2, 15, false);
    g.addEdge(3, 4, 11, false);
    g.addEdge(5, 4, 2, false);
    g.addEdge(5, 1, 14, false);
    g.addEdge(4, 1, 9, false);
    g.addEdge(4, 2, 10, false);
    g.addEdge(1, 2, 7, false);

    g.dijkstra(0, 6);
}
