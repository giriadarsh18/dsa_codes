#include <iostream>

using namespace std;

void permutations(string &s, int i){
    if(i >= s.length()){
        cout<<s<<endl;
        return;
    }
    for(int j = i; j<s.length(); j++){
        swap(s[i],s[j]);
        permutations(s,i+1);
        swap(s[i],s[j]);
    }
}
int main(){
    string s = "123";
    int index = 0;
    permutations(s,index);
}