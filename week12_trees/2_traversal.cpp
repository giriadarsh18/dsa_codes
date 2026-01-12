#include <iostream>
#include <queue>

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
        cout<<"left node"<<endl;
        root->left = createTree();  //recursive call for left subtree
        cout<<"right node"<<endl;
        root->right = createTree();  //recursive call for right subtree
        return root;
    }
     
}

void preorder(Node* root){
    //NLR
    if(root == nullptr){
        return;
    }
    else{
        cout<< root->val << " ";
        preorder(root->left);  //call for left subtree
        preorder(root->right); //call for right subtree
    }
}

void postorder(Node* root){
    //LRN
    if(root == nullptr){
        return;
    }
    else{
        postorder(root->left);
        postorder(root->right);
        cout<< root->val <<" ";
    }
}

void inorder(Node* root){
    //LNR
    if(root == nullptr){
        return;
    }
    else{
        postorder(root->left);
        cout<< root->val <<" ";
        postorder(root->right);
    }
}

void levelorder(Node* root){
    if(root == nullptr){
        return;
    }
    else{
        queue <Node*> q; //to store the nodes

        q.push(root); //initialise for the root node
        q.push(nullptr); //because root level is complete

        while(!q.empty()){
            Node* front = q.front(); //get the front node from queue
            q.pop();

            if(front == nullptr){ //matlab current level poora explaore hogya
                cout<<endl; // new line to separate the levels

                if(!q.empty()){ //since the last level is explored poora so push null to separate the levels
                    q.push(nullptr);
                }
            }
            else{
                cout<< front->val <<" "; //get the front node->val

                if(front->left != nullptr){ //for left subtree
                    q.push(front->left);
                }
                if(front->right != nullptr){ //for right subtree
                    q.push(front->right);
                }
            }
        }
    }
}

int main(){
    Node* root;
    root = createTree();
    
    cout<<"preorder traversal --> ";
    preorder(root);

    cout<<"postorder traversal --> ";
    postorder(root);

    cout<<"inorder traversal --> ";
    inorder(root);


    //level order implemented using a stack
    cout<<"level order taversal-->"<<endl;
    levelorder(root);
}