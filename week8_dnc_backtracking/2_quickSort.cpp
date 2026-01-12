#include <iostream>

using namespace std;

void quickSort(int arr[],int start,int end){
    if(start >= end){
        return;
    }
    int i = start - 1;
    int j = start;
    int pivot = end;
    while(j < pivot){
        if(arr[j] < arr[pivot]){
            i++;
            swap(arr[i],arr[j]);
        }
        j++;
    }
    i++;
    swap(arr[i],arr[pivot]);

    quickSort(arr,start,i-1);
    quickSort(arr,i+1,end);
}

int main(){
    int arr[] = {10,90,70,40,20,30,50,80};
    int size = sizeof(arr)/sizeof(arr[0]);

    int s = 0;
    int e = size -1;

    cout<<"before sorting"<<endl;
    for(int i : arr){
        cout<<i<<" ";
    }

    quickSort(arr,s,e);

    cout<<"\nafter sorting"<<endl;
    for(int i : arr){
        cout<<i<<" ";
    }

    return 0;
}