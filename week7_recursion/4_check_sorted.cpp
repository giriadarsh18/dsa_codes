#include <iostream>

using namespace std;

void check_sorted(int arr[],int size,int index,bool &res){
    //base case-->to end
    if(index >= size){
        return;
    }

    //recurrence relation
    if(arr[index] < arr[index-1]){
        res =  false;
        return;
    }
    check_sorted(arr, size,index+1, res);
    
}
int main(){
    int arr[] = {10,20,16,30,40,50};
    int size = sizeof(arr)/ sizeof(arr[0]);
    bool res = true;
    check_sorted(arr,size,1,res);
    if(res){
        cout<<"sorted"<<endl;
    }
    else{
        cout<<"not sorted"<<endl;
    }
    return 0;

}