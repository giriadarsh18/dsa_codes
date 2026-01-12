//perform division without using / or %
//return quoteint nearest integer
//input-> divident and divisor

#include<iostream>
#include<climits>

using namespace std;

int binarySearch(int dividend, int divisor){

    int s=0;
    int e=dividend;

    int ans= -1;  //to store and compute

    while(s<=e){
        int mid = s+((e-s)>>1); // because cannot use division operator....right shift by 1 does division by 2

        // dividend = divisor*quoteint + remainder
        // then, divisor * quoteint <= dividend

        if(divisor * mid == dividend){
            return mid;     // is answer
        }
        else if(divisor * mid < dividend){
            ans = mid;      // can be answer....so store and compute for better answer
            s = mid+1;
        }
        else{
            e = mid-1;
        }
    }
    return ans;
}
int main(){

//idea is to create a binary search space from (0 to +dividend) then, perform binary search using store and compute
// for division between negative numbers search space from -dividend to +dividend

    int dividend = 30;
    int divisor = 8;

    int res = binarySearch(dividend,divisor) ;
    if(res== -1){
        cout<<"not found"<<endl;
    }
    else{
        cout<<"quoteint is "<< res <<endl;
    }

    return 0;
}