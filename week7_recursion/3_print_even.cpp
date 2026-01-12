#include <iostream>

using namespace std;

void print_even(int arr[], int size,int index){

    //base case
    if(index >= size){
        return ;
    }
    //recursion relation
    if(arr[index] % 2 == 0){
        cout<<arr[index]<<endl;
    }
    //recursion call
    print_even(arr,size, index+1);
}
int main(){
    int arr[] = {20,21,30,31,50,51};
    int size = 6;
    print_even(arr,size,0);
    return 0;
}