#include <iostream>

using namespace std;

void reverse(string &s,int i, string &res){
    //base case
    if(i < 0){
        return;
    }
    //ek case khud solve karna
    res+=s[i];
    //baaki recursion pe chhod do
    reverse(s,i-1,res);
}
void inPlaceReverse(string &s,int i, int j){
    //base case
    if(i >= j){
        return;
    }
    //ek case khud solve karna
    swap(s[i],s[j]);
    //baaki recursion pe chhod do
    inPlaceReverse(s,i+1,j-1);
}

int main(){
    string s;
    cin>>s;
    string res = "";
    reverse(s,s.length(),res);
    cout<<res<<endl;
    inPlaceReverse(s,0,s.length()-1);
    cout<<s<<endl;
}