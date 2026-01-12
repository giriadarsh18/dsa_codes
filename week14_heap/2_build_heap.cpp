#include <iostream>

using namespace std;

void heapify(int* arr, int n, int currIndex){
    int largest = currIndex;
    int left = 2* currIndex;
    int right = 2*currIndex +1;

    if(left <= n && arr[left] > arr[largest]){
        largest = left;
    }
    if(right <= n && arr[right] > arr[largest]){
        largest = right;
    }
    //if largest is still at current Index then no need to do anything
    //else swap...to get the largest element at the curr or parent
    //after swapping, update the curr to largest
    if(currIndex != largest){
        swap(arr[largest], arr[currIndex]);
        currIndex = largest;
        heapify(arr,n,currIndex);
    }

}

void buildHeap(int *arr,int n){
    for(int i = n/2; i > 0; i--){ //leaf nodes are already in correct heap order as there is no node below them...
                                    //so only from n/2 to 1 nodes have to be heapified or rearranged
        heapify(arr,n,i);
    }
}

int main(){
    int arr[] = {-1,10,20,30,40,50};
    buildHeap(arr,5);

    //print the heap
    for(int i : arr){
        cout <<i << " ";
    }
    cout<<endl;
}