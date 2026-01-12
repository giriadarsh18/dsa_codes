#include<iostream>
using namespace std;
int main(){
    int n=9;
    for(int i=0;i<n;i++){
        int s=8-i;
        int c=i+1;
        for(int j=0;j<17;j++){
            if(j==s && c>0){
                cout<<i+1<<" ";
                s+=2;
                c--;
            }
            else{
                cout<<"* ";
            }
        }
        cout<<endl;
    }
}

/*
int main(){
    int n=7;
    for(int i=0;i<n;i++){
        for(int j=0;j<=17;j++){
            if(j==8-i){
                for(int k=0;k<i+1;k++){
                    cout<<i+1<<" ";
                    j++;
                    if(j<17){
                        cout<<"* ";
                        j++;
                    }
                }
            }
            else{
                cout<<"* ";
            }
        }
        cout<<endl;
    }
}
*/