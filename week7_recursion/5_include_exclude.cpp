#include<iostream>
#include<vector>
using namespace std;

void printsubsequence(string str,string sub,vector<string> &res,int index){
    //base case
    if(index>= str.length()){
        res.push_back(sub);
        return;
    }

    //ek case khudse solve
    //recursion relation ---ye dono step ek saath hi hogya
    char c = str[index];
    printsubsequence(str,sub+c,res,index+1);    //include
    printsubsequence(str,sub,res,index+1);      //exclude

}
int main(){
    string str = "abcd";
    string sub = "";
    vector<string> res;
    int index=0;

    printsubsequence(str,sub,res,index);
    for(auto s:res){
        cout<<s<<endl;
    }
    return 0;
}