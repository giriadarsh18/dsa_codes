#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>

using namespace std;

class graph{
    public:
    unordered_map<int, vector<pair<int, int>> >adjList;

    void addEdge(int u, int v, int w, bool direction){
        //if directed then only u->v
        if(direction == 1){
            adjList[u].push_back({v,w});
        }

        //if not directed then u->v and v->u
        else{
            adjList[u].push_back({v,w});
            adjList[v].push_back({u,w});
        }
    }

    void printAdj(){
        for(auto edge : adjList){
            cout<<edge.first<<": ";
            auto lists = edge.second;
            for(auto pairs: lists){
                cout<<"{"<<pairs.first<<", "<<pairs.second<<"}, ";
            }
            cout<<endl;
        }
    }

    void bfs(int s){ //bfs is level order traversal...queue and visited map to mark visited nodes
        unordered_map<int, bool> visited;
        queue<int> q;
        q.push(s);
        visited[s] = true;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            cout<<node<<" ";
            
            auto list = adjList[node];
            for(auto pairs : list){
                int n = pairs.first;
                if(visited[n] == false){
                    q.push(n);
                    visited[n] = true;
                }
            }
        }

    }

    void dfsHelper(int src, unordered_map<int, bool> &visited){
        visited[src] = true;
        cout<<src<<", ";

        for(auto pairs : adjList[src]){
            int node = pairs.first;
            if(visited[node] != true){
                dfsHelper(node,visited);
            }
        }
    }
    
    void dfs(int n){
        unordered_map<int, bool> visited;
        
        for(int src = 0; src < n; src++){ //for every node if not visited then call dfsHelper...works on disconnected graphs
            if(visited[src] != true){
                dfsHelper(src,visited);
            }
        }
    }
};
int main(){
    graph g;
    g.addEdge(0, 1, 4, 1);
    g.addEdge(0, 3, 3, 1);
    g.addEdge(1, 3, 2, 1);
    g.addEdge(1, 2, 5, 1);
    g.addEdge(2, 5, 6, 1);
    g.addEdge(3, 4, 2, 1);
    g.addEdge(4, 2, 2, 1);

    g.printAdj();

    cout<<"dfs traversal: "<<endl;
    g.dfs(7);

}