#include <iostream>
#include <cstring>

using namespace std;

void lastOccurenceLTR(string &s,char &c, int i,int &res){
    //base case
    if(i >= s.length()){
        return;
    }
    //ek case khudse solve
    if(s[i] == c){
        res = i;
    }
    //baaki recursion sambhal lega
    lastOccurenceLTR(s,c,i+1,res);
}
void lastOccurenceRTL(string &s,char &c, int i,int &res){
    //base case
    if(i < 0){
        return;
    }
    //ek case khudse solve
    if(s[i] == c){
        res = i;
    }
    //baaki recursion sambhal lega
    lastOccurenceLTR(s,c,i-1,res);
}
int main(){
    string s;
    cin>>s;
    char c;
    cin>>c;
    int res = -1;

    lastOccurenceLTR(s,c,0,res);
    cout<<res<<endl;

    lastOccurenceRTL(s,c,s.length(),res);
    cout<<res<<endl;

    const char *r = strrchr(s.c_str(),c); // works with C_string...older c and c++ had character arrays for strings
    cout<<r<<endl;
}