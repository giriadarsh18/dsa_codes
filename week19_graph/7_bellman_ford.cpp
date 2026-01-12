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

    void bellman_ford(int src, int n){

        vector<int> dist (n, INT_MAX);
        dist[src] = 0; //update for the source

        for(int i=0; i<n-1; i++){ //relaxation for n-1 times
            for(auto entry : adj){
                for(auto node : entry.second){
                    int u = entry.first;
                    int v = node.first;
                    int d = node.second;

                    if(dist[u] != INT_MAX && dist[u] + d < dist[v]){
                        dist[v] = dist[u] + d;
                    }
                }
            }
        }
        //to check negative cycle
        bool negativeCycle = false;
        for(auto entry : adj){
            for(auto node : entry.second){
                int u = entry.first;
                int v = node.first;
                int d = node.second;

                if(dist[u] != INT_MAX && dist[u] + d < dist[v]){
                    negativeCycle = true;
                    break;
                }
            }
        }
        if(negativeCycle == true){
            cout<<"negative cycle is present"<<endl;
        }
        else{
            cout<<"negative cycle is not present"<<endl;
        }

        cout<<"distances from src = "<<src<<": ";
        for(int i : dist){
            cout<<i<<" ";
        }
        cout<<endl;
    }
};
int main(){
    graph g;
    g.addEdge(0, 1, -1, 1);
    g.addEdge(0, 2, 4, 1);
    g.addEdge(1, 2, 3, 1);
    g.addEdge(1, 3, 2, 1);
    g.addEdge(1, 4, 2, 1);
    g.addEdge(3, 2, 5, 1);
    g.addEdge(3, 1, 1, 1);
    g.addEdge(4, 3, -3, 1);

    int src = 0;
    int n = 5;
    g.bellman_ford(src, n);
}