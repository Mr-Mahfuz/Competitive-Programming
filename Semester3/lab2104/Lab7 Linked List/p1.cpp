//Linked List create and print

#include<iostream>
#include<stdlib.h>
using namespace std;
struct Node{
    int data;
    struct Node *next;
};
int main(){
    struct Node*a=NULL;
    struct Node*b=NULL;
    struct Node*c=NULL;
    a=(struct Node*)malloc(sizeof(struct Node));
    b=(struct Node*)malloc(sizeof(struct Node));
    c=(struct Node*)malloc(sizeof(struct Node));
    a->data=10;
    b->data=20;
    c->data=30;
    a->next=b;
    b->next=c;
    c->next=NULL;

    while(a!=NULL){
        cout<<a->data<<"-> ";
        a=a->next;
    }

    return 0;
}


#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    // Create nodes
    Node* a = new Node();
    Node* b = new Node();
    Node* c = new Node();

    // Assign data and link nodes
    a->data = 10;
    b->data = 20;
    c->data = 30;
    a->next = b;
    b->next = c;
    c->next = nullptr;

    // Traverse and print the linked list
    Node* current = a; // Use a pointer to preserve the original head
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl; // End of the list

    // Free allocated memory
    delete a;
    delete b;
    delete c;

    return 0;
}

