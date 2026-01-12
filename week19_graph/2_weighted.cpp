#include <iostream>
#include <vector>
#include <unordered_map>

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
};
int main(){
    graph g;
    g.addEdge(0, 1, 4, 1);
    g.addEdge(0, 3, 3, 1);
    g.addEdge(1, 3, 2, 1);
    g.addEdge(1, 2, 5, 1);
    g.addEdge(2, 4, 6, 1);
    g.addEdge(3, 2, 2, 1);

    g.printAdj();

}