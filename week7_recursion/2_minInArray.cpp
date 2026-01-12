#include<iostream>
#include<vector>
using namespace std;
int findMin(vector<int>arr,int size,int index,int &min_n){

    //base case
    if(index >= size){
        return min_n;  //not found
    }

    //recurrence relation
    min_n=min(min_n,arr[index]);

    return findMin(arr,size,index+1,min_n);


}
int main(){
    vector<int> arr={11,12,-1,10,20,30,40,50};
    int s=arr.size();
    int min_n= __INT_MAX__;
    int result=findMin(arr,s,0,min_n);
    cout<<"minimum element is "<<result<<endl;
    return 0;
}