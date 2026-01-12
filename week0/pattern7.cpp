#include<iostream>
using namespace std;
int main(){
    int n=5;
    for(int i=0;i<2*n;i++){
        if(i<n){
            for(int j=0;j<n;j++){
                if(j<=i){
                    cout<<"*";
                }
            }
            cout<<endl;
        }
        else{
            for(int j=0;j<n;j++){
                if(j<2*n-i-1){
                    cout<<"*";
                }
            }
            cout<<endl;
        }
    }
}