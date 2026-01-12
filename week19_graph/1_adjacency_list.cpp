#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class graph{
    public:
    unordered_map<int, vector<int>> adjList;

    void addEdge(int u, int v, bool direction){
        //if directed then only u->v
        if(direction == 1){
            adjList[u].push_back(v);
        }

        //if not directed then u->v and v->u
        else{
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
    }

    void printAdj(){
        for(auto node : adjList){
            cout<<node.first<<" :";
            for(int i: node.second){
                cout<<i <<", ";
            }
            cout<<endl;
        }
    }
};
int main(){
    graph g;
    g.addEdge(0, 1, 1);
    g.addEdge(0, 3, 1);
    g.addEdge(1, 3, 1);
    g.addEdge(1, 2, 1);
    g.addEdge(2, 4, 1);
    g.addEdge(3, 2, 1);

    g.printAdj();

}