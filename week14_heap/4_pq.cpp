#include <iostream>
#include <queue>

using namespace std;

int main(){
    priority_queue<int> pq;

    cout<<"max heap"<<endl;
    //max heap
    pq.push(10);
    pq.push(50);
    pq.push(30);
    pq.push(40);
    pq.push(20);

    cout<<pq.top()<<endl; //to access the top/ first element of the priority queue or the max heap
    pq.pop();
    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top()<<endl;



    //min heap
    priority_queue< int, vector<int>, greater<int> >min_pq;

    cout<<"min heap"<<endl;

    min_pq.push(90);
    min_pq.push(70);
    min_pq.push(10);
    min_pq.push(20);
    min_pq.push(11);
    min_pq.push(100);

    cout<<min_pq.top()<<endl;
    min_pq.pop();
    cout<<min_pq.top()<<endl;
    min_pq.pop();
    cout<<min_pq.top()<<endl;
    min_pq.pop();
    cout<<min_pq.top()<<endl;
    min_pq.pop();
    cout<<min_pq.top()<<endl;


}