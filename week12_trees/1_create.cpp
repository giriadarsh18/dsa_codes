#include <iostream>

using namespace std;

class Node {
    public:
        int val;
        Node* left;
        Node* right;

        Node(int val){
            this->val = val;
            left = nullptr;
            right = nullptr;
        }
};
Node* createTree(){
    int value;
    cout<<"enter the value of the node"<<endl;
    cin>>value; //get input for value of the node

    if(value == -1){
        return nullptr;
    }
    else{
        //valid data
        Node* root = new Node(value); //create the root node
        root->left = createTree();  //recursive call for left subtree
        root->right = createTree();  //recursive call for right subtree
        return root;
    }
     
}
int main(){
    Node* root;
    root = createTree();
    cout<<"root value is "<<root->val<<endl;
    cout<<root->left->val<<endl;

}