// search an element in an almost sorted array
// given a sorted array..but an elements can be moved at either of the adjacent places
// i.e. an elements can be at indices arr[i-1], arr[i] or arr[i+1]

//input --> arr = {10, 3, 40, 20, 50, 80, 70}
//target = 40
//output = 2

#include<iostream>

using namespace std;

int binarySearch(int arr[], int target){
    int s=0;
    int e= sizeof(arr)-1;
    while(s<=e){
        int mid = s+(e-s)/2;

        if(arr[mid] == target){
            return mid;
        }
        if(arr[mid-1] == target){
            return mid-1;
        }
        if(arr[mid+1] == target){
            return mid+1;
        }
        else if(target >arr[mid]){
            s = mid+2;
        }
        else{
            e=mid-2;
        }
    }
    return -1;
}
int main(){
    int arr[] = {10, 3, 40, 20, 50, 80, 70};
    int target = 50;

    int res = binarySearch(arr,target);
    if(res==-1){
        cout<<"not found"<<endl;
    }
    else{
        cout<<"found at index "<<res<<endl;
    }
    return 0;
}