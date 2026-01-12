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

Node* head = NULL; //global pointer for head and tail
Node* tail = NULL;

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

void print(Node* head){
    Node* temp = head; //make a temp node pointing to head

    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int search(Node* head,int value){
    Node* temp = head; //make a temp node pointing to head

    int index = 1; //start the searching at head i.e at pos 1 as linked list is one-indexed

    while(temp != NULL){
        if(temp->data == value){
            return index;
        }
        temp = temp->next;
        index++;
    }
    return -1; //if not found
}
int main(){
    insertAtHead(10);
    print(head);

    insertAtHead(20);
    print(head);

    insertAtHead(30);
    print(head);

    insertAtHead(40);
    print(head);

    insertAtHead(50);
    print(head);

    int i = search(head,100);
    if(i == -1){
        cout<<"not found"<<endl;
    }
    else{
        cout<<"found at position "<<i<<endl;
    }
    return 0;
}