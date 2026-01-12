#include<iostream>
#include<vector>
using namespace std;
int search(vector<int>arr,int size,int index,int num){

    //base case
    if(index >= size){
        return -1;  //not found
    }
    //recurrence relation
    if(arr[index]==num){
        cout<<"found at index "<<index<<endl;
        return index;
    }

    return search(arr,size,index+1,num);


}
int main(){
    vector<int> arr={10,20,30,40,50};
    int s=arr.size();
    int result=search(arr,s,0,30);
    if(result==-1){
        cout<<"not found"<<endl;
    }
    return 0;
}