#include <iostream>
#include <queue>

using namespace std;

class Node{
    public :
        int val;
        Node* left;
        Node* right;
        
        Node(int val){
            this->val = val;
            this->left = nullptr;
            this->right = nullptr;
        }
};

Node* buildBST(int val,Node* &root){
    //if root is nullptr then make the node as root node
    if(root == nullptr){
        root = new Node(val);
        return root;
    }
    if(val < root->val){
        root->left = buildBST(val, root->left);
    }
    else{
        root->right = buildBST(val, root->right);
    }
    return root;
}

void createNode(Node* &root){
    int val;
    cout<<"enter the value of root node"<<endl;
    cin>>val;

    while(val != -1){
        root = buildBST(val,root); //build the root node
        //for other nodes
        cout<<"enter the node"<<endl;
        cin>>val;
    }
}

void levelOrder(Node* root){
    queue<Node*> q;

    q.push(root);
    while(!q.empty()){
        int levelsize = q.size();
        for(int i = 0;i<levelsize;i++){
            auto front = q.front();
            q.pop();

            cout<<front->val<<" ";

            if(front->left){
                q.push(front->left);
            }
            if(front->right){
                q.push(front->right);
            }
        }
        cout<<endl;
    }
}

int min_element(Node* root){
    if(root == nullptr){
        return -1;
    }

    while(root->left != nullptr){
        root = root->left;
    }
    return root->val;
}

int max_element(Node* root){
    if(root == nullptr){
        return -1;
    }
    while(root->right != nullptr){
        root = root->right;
    }
    return root->val;
}

int main(){
    Node* root = nullptr;
    createNode(root);
    levelOrder(root);
    
    cout<<"minimum element is "<< min_element(root)<<endl;;
    cout<<"maximum element is "<< max_element(root)<<endl;
}