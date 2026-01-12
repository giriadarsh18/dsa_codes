#include <iostream>

using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;

    //constructor
    Node(int value){
        this->data = value;
        this->next = NULL;
        this->prev = NULL;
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
        newNode->next = head; //join the newNode to head in both directions
        head->prev = newNode;
        newNode->prev = nullptr;//point prev of newNode to null
        head = newNode; //point head to new node
    }
}

void insertAtTail(int value) {
        Node* newNode = new Node(value);
        if (!tail) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

void insertAtPos(int value, int pos) {
        if (pos == 1) {
            insertAtHead(value);
            return;
        }

        Node* temp = head;
        int length = 0;
        while (temp) {
            length++;
            temp = temp->next;
        }

        if (pos > length + 1) {
            cout << "Position out of bounds" << endl;
            return;
        }

        if (pos == length + 1) {
            insertAtTail(value);
            return;
        }

        Node* newNode = new Node(value);
        temp = head;
        for (int i = 1; i < pos - 1; ++i) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        newNode->prev = temp;
        if (temp->next) temp->next->prev = newNode;
        temp->next = newNode;
    }

void printforward(Node* head){
    Node* temp = head; //make a temp node pointing to head

    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

//using doubly linked list we can traverse the linked list backwards
void printbackward(Node* tail){
    Node* temp = tail; //make a temp node pointing to tail

    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->prev;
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
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtHead(20);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtHead(30);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtHead(40);
    printforward(head);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtHead(50);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtTail(60);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtTail(70);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtPos(80, 1);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtPos(90, 9);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    insertAtPos(100, 4);
    cout<<"forward-->" ; printforward(head); cout<<endl;
    cout<<"backward-->" ; printbackward(tail); cout<<endl;

    int i = search(head,100);
    if(i == -1){
        cout<<"not found"<<endl;
    }
    else{
        cout<<"found at position "<<i<<endl;
    }
    return 0;
}