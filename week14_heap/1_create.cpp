#include <iostream>

using namespace std;

class heap{
    public:
    int *arr;//heap is implemented as an array..... 1-indexed
    int capacity;//capacity is total number of elements heap can hold.....
                //size is current number of elements in heap
    int index; //index in arr --> if parent = i then left = 2*i and right = 2*i + 1

    heap(int n){
        this->capacity = n;
        arr = new int[n];
        index = 0; //start from 0...when inserting increase by 1 and insert
    }

    void printHeap(){
        for(int i=1; i<=index;i++){
            cout<< arr[i] << " ";
        }
        cout<<endl;
    }

    void insert(int val){
        //if heap is full then cant insert
        if(index == capacity){
            cout<<"overflow"<<endl;
            return;
        }

        index++; //increase the index
        arr[index] = val;//insert the new element

        //to heapify:
        int currentIndex = index;

        while(currentIndex > 1){ //because for currentIndex == 1 there is no parent node...array starts from 1 index
            int parentIndex = currentIndex/2;

            if(arr[currentIndex] > arr[parentIndex]){
                swap(arr[currentIndex], arr[parentIndex]);
                currentIndex = parentIndex;
            }
            else{
                break;
            }
        }
    }

    void deleteFromHeap(){
        if(index == 1){
            cout<<"heap is empty"<<endl;
            return;
        }
        swap(arr[1],arr[index]);//swap with last element i.e at index
        index--; //reduce number of elements...given by index..that points to the last element in array
        heapify(arr, index, 1); //heapify....currIndex is 1
    }
    
    //heapify the value at index currIndex
    void heapify(int* arr,int n,int currIndex){
        //arr --> array/heap
        //n --> number of elements in heap
        int i = currIndex;
        int leftIndex = 2*i;
        int rightIndex = 2*i +1;

        int largestElementIndex = i; //assume that the largest element is at index i i.e current Index
        //par largest element right ya left mein ho sakta hai
        //so...check at leftIndex
        if(leftIndex < n && arr[leftIndex] > arr[largestElementIndex]){
            largestElementIndex = leftIndex;
        }
        //now check at rightIndex
        if(rightIndex < n && arr[rightIndex] > arr[largestElementIndex]){
            largestElementIndex = rightIndex;
        }

        //now we have largestElementIndex

        //agar largestElement is still at i i.e. not changed, then dont need to do anything
        //agar largestElementIndex is changed then we need to swap
        if(largestElementIndex != i){
            swap(arr[i],arr[largestElementIndex]);
            i = largestElementIndex; //update i
            heapify(arr, n, i); //baaki recursion sambhal lega
        }
    }
};

int main(){
    heap pq(10);

    pq.insert(10);
    pq.printHeap();
    pq.insert(20);
    pq.printHeap();
    pq.insert(30);
    pq.printHeap();
    pq.insert(40);
    pq.printHeap();
    pq.insert(50);
    pq.printHeap();
    pq.insert(60);
    pq.printHeap();
    pq.deleteFromHeap();
    pq.printHeap();
    pq.deleteFromHeap();
    pq.printHeap();
}