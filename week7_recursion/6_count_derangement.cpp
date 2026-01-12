//an array is said to be de-arranged if all of the elements interchange in such a way that none of the elements have previous index
// ex- [1,2,3]--> [2,3,1] are de-arranged
// but [1,2,3] --> [2,1,3] is not de-arranged as 3 has same index as before

#include <iostream>

using namespace std;

int solve(int n){
    //base case
    if(n == 1){
        return 0; //if size is 1, then the array cannot be de-arranged
    }
    if(n == 2){
        return 1; //if size is 2, then the array can be de-arranged in only 1 way
    }
    int res = (n-1) * (solve(n-2) + solve(n-1));
    return res;
}
int main(){
    int n = 4; //number of elements in the array
    int ans = solve(n);
    cout<<ans<<endl;
    return 0;
}