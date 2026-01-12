#include <bits/stdc++.h>

using namespace std;

class graph {
    public:
    unordered_map<int,vector<int>> adj;

    void addEdge(int u, int v, int directed){
        if(directed == 1){
            adj[u].push_back(v);
        }
        else{
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }
};
void topoSort(int src, vector<bool>&vis, unordered_map<int,vector<int>>&adj, vector<int> &topoOrder){
    vis[src] = true;

    for(int nbr : adj[src]){
        if(!vis[nbr]){
            topoSort(nbr, vis, adj, topoOrder);
        }
    }
    topoOrder.push_back(src);
}

void dfs(int node, vector<bool>&visited, unordered_map<int,vector<int>>&rev_adj){
    visited[node] = true;
    cout<< node <<"-";

    for(int nbr : rev_adj[node]){
        if(!visited[nbr]){
            dfs(nbr, visited, rev_adj);
        }
    }
}
void findSCC(unordered_map<int,vector<int>>&adj, int n){//if path exists from each node to reach all other nodes then it is strongly connected component
    //step1: find topo order
    vector<bool> vis(n, false);
    vector<int> topoOrder;

    for(int i=0; i<n; i++){
        if(!vis[i])
            topoSort(i, vis, adj, topoOrder);
    }
    reverse(topoOrder.begin(), topoOrder.end());

    //step2: reverse all the edges in the graph
    unordered_map<int,vector<int>> rev_adj;
    for(auto entry : adj){
        int u = entry.first;
        vector<int> v = entry.second;

        for(int i : v){
            rev_adj[i].push_back(u);
        }
    }

    //step3: dfs in topological order and count the strongly connected components
    vector<bool>visited(n, false);
    int count = 0;
    for(int i : topoOrder){
        if(!visited[i]){
            cout<<"scc-> ";
            dfs(i, visited, rev_adj);
            cout<<endl;
            count++;
        }
    }

    cout<<count<<endl;
}
int main(){
    graph g;
    g.addEdge(0,3,1);
    g.addEdge(1,0,1);
    g.addEdge(2,1,1);
    g.addEdge(2,4,1);
    g.addEdge(3,2,1);
    g.addEdge(4,5,1);
    g.addEdge(5,6,1);
    g.addEdge(6,4,1);
    g.addEdge(6,7,1);

    findSCC(g.adj, 8);
}