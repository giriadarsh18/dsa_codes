#include <iostream>

using namespace std;

void heapify(int *arr, int n,int currIndex){
    int largest = currIndex; //assume currentIndex i.e root has the largest value
    int left = 2*currIndex;
    int right = 2*currIndex + 1;

    //find the largest number among root, left and right
    if(left<= n && arr[largest] < arr[left]){
        largest = left;
    }
    if(right<= n && arr[largest] < arr[right]){
        largest = right;
    }

    //if the largest is changed then swap
    if(largest != currIndex){
        swap(arr[largest],arr[currIndex]);
        currIndex = largest;
        heapify(arr,n,currIndex);
    }
}

void buildHeap(int arr[], int n){
    for(int i=n/2; i>=1; i--){
        heapify(arr,n,i);
    }
}

void heapsort(int* arr, int n){
    while(n > 1){
        swap(arr[1], arr[n]);
        n--;
        heapify(arr,n,1);
    }
}

void printHeap(int arr[], int n){
    for(int i=1; i<= n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[] = {0, 10, 30, 50, 40, 20};
    int n = 5;

    buildHeap(arr,n); //build heap for the array

    cout<<"max heap"<<endl;
    printHeap(arr,n);

    cout<<"after heapsort"<<endl;
    heapsort(arr,n);
    printHeap(arr,n);

    

}