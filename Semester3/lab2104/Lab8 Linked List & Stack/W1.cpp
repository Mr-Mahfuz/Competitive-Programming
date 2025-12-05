//insert at beg end and given node

#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
void insertAtBeginning(Node*& head,int value) {
    Node* newNode=new Node;
    newNode->data=value;
    newNode->next=head;
    head=newNode;
}
void insertAtEnd(Node*& head,int value) {
    Node* newNode=new Node;
    newNode->data=value;
    newNode->next=nullptr;
    if(head==nullptr) {
        head=newNode;
        return;
    }
    Node* temp=head;
    while(temp->next!=nullptr) {
        temp=temp->next;
    }
    temp->next=newNode;
}
void insertAfterKey(Node* head,int key,int value) {
    Node* temp=head;
    while(temp!=nullptr && temp->data!=key) {
        temp=temp->next;
    }
    if(temp==nullptr) {
        cout<<"Node with key "<<key<<" not found\n";
        return;
    }
    Node* newNode=new Node;
    newNode->data=value;
    newNode->next=temp->next;
    temp->next=newNode;
}
void display(Node* head) {
    Node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<"-> ";
        temp=temp->next;
    }
    cout<<"NULL\n";
}
int main(){
    Node* head=nullptr;
    cout<<"Inserting 10,20 and 30 at the beggining of an empty linked list: ";
    insertAtBeginning(head,30);
    insertAtBeginning(head,20);
    insertAtBeginning(head,10);
    display(head);
    cout<<"Inserting 40 at the ending of a linked list: ";
    insertAtEnd(head,40);
    display(head);
    insertAfterKey(head,20,25);
    cout<<"After inserting 25 after 20: ";
    display(head);

    return 0;
}
