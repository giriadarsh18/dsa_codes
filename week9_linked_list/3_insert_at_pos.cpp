#include <iostream>

using namespace std;

struct Node{
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = nullptr;
    } 
};

Node* head = nullptr;
Node* tail = nullptr;

void insertAtHead(int value){
    //if linked list is emplty
    if(head == NULL && tail == NULL){
        Node* newNode = new Node(value); //create the new node
        head = newNode; //point head to new node
        tail = newNode; //point tail to new node
    }
    //if linked list is not empty
    else{
        Node* newNode = new Node(value); //create the new node
        newNode->next = head; //point next of newNode to head....i.e previous head.....note that its newNode->next and not tail....as tail will always be at end
        head = newNode; //point head to new node
    }
}
void insertAtTail(int value){
    //if linked list is empty
    if(head == NULL && tail == NULL){
        Node* newNode = new Node(value);
        head = newNode;
        tail = newNode;
    }
    //if linked list is not empty
    else{
        Node* newNode = new Node(value);
        tail->next = newNode;
        tail = newNode;

    }
}
void insertAtPos(int i, int val){
    Node* curr = head;
    Node* newNode = new Node(val); //new node with value = val
    int l = 1; //1-indexed and curr is already at head i.e index 1
    while(l != i - 1){
        curr = curr->next;
        l++;
    }
    newNode->next = curr->next;
    curr->next = newNode;
}
void print(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout<< temp->val <<" ";
        temp = temp->next;
    }
    cout<<endl;
}
int main(){
    insertAtHead(10);
    print(head);

    insertAtTail(20);
    print(head);

    insertAtHead(30);
    print(head);

    insertAtTail(40);
    print(head);

    insertAtPos(3,50);
    print(head);
    insertAtPos(6,60);
    print(head);
}