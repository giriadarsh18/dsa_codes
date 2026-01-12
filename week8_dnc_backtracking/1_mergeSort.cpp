#include <iostream>

using namespace std;

void merge(int arr[],int s,int e,int mid){
    int leftLength = mid - s + 1;
    int rightLength = e - mid;

    int index = s;

    int left[leftLength];
    int right[rightLength];

    //copy the values into the left and right sub arrays
    for(int i = 0;i<leftLength;i++){
        left[i] = arr[index];
        index++;
    }
    for(int i = 0;i<rightLength;i++){
        right[i] = arr[index];
        index++;
    }

    //merge the arrays after comparing.....like in "merge two sorted arrays" question
    int leftIndex = 0;
    int rightIndex = 0;
    int mainIndex = s;

    while(leftIndex < leftLength && rightIndex < rightLength){
        if(left[leftIndex] < right[rightIndex]){
            arr[mainIndex] = left[leftIndex];
            leftIndex++;
            mainIndex++;
        }
        else{
            arr[mainIndex] = right[rightIndex];
            rightIndex++;
            mainIndex++;
        }
    }
    //if there are any more/remaining elements left in the left or right array then add these elements directly to the merged array
    while(leftIndex < leftLength){
        arr[mainIndex] = left[leftIndex];
        leftIndex++;
        mainIndex++;
    }
    while(rightIndex < rightLength){
        arr[mainIndex] = right[rightIndex];
        rightIndex++;
        mainIndex++;
    }
}

void mergeSort(int arr[],int s,int e){
    //base case
    if(s>=e){ //when single elements or s > e....return
        return;
    }

    //ek case khudse solve
    int mid = (s+e)/2;

    mergeSort(arr,s,mid); //merge sort on left array
    mergeSort(arr,mid+1,e); //merge sort on right array
    merge(arr,s,e,mid); //merge both arrays
}

int main(){
    int arr[] = {10,90,70,40,10,30,50,80};
    int size = sizeof(arr)/sizeof(arr[0]);

    int s = 0;
    int e = size -1;

    cout<<"before sorting"<<endl;
    for(int i : arr){
        cout<<i<<" ";
    }

    mergeSort(arr,s,e);

    cout<<"\nafter sorting"<<endl;
    for(int i : arr){
        cout<<i<<" ";
    }

    return 0;
}