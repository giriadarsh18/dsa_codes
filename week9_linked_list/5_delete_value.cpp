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
void delete_val(int value){
    Node* prev = head;
    Node* curr = head;

    while(curr != NULL){
        if(curr->data == value){
            prev->next = curr->next;
            curr->next = nullptr;
            cout<<"deleted"<<endl;
            return;
        }
        else{
            prev = curr;
            curr = curr->next;
        }
    }
    cout<<"value not found in the linked list"<<endl;
    return;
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

    delete_val(40);
    print(head);

    delete_val(10);
    print(head);

    delete_val(400);
    print(head);
}