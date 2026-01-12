#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;

    //constructor
    Node(int value){
        this->data = value;
        this->next = NULL;
    }
};
//global initialisation of head and tail
Node* head = NULL;
Node* tail = NULL;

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

void print(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout<< temp->data <<" ";
        temp = temp->next;
    }
    cout<<endl;
}
int main(){
    insertAtTail(10);
    print(head);

    insertAtTail(20);
    print(head);

    insertAtTail(30);
    print(head);

    insertAtTail(40);
    print(head);

    insertAtTail(50);
    print(head);
}