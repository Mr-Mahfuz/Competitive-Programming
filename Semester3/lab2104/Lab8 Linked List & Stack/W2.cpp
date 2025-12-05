//deletion from a linked list: 
//from beginning,end,any given position
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void deleteFromBeginning(Node*& head) {
    if (!head) return;
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteFromEnd(Node*& head) {
    if (!head) return;
    if (!head->next) {
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next->next) temp = temp->next;
    delete temp->next;
    temp->next = nullptr;
}

void deleteFromPosition(Node*& head, int pos) {
    if (!head || pos < 1) return;
    if (pos == 1) { deleteFromBeginning(head); return; }
    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp; i++) temp = temp->next;
    if (!temp || !temp->next) return;
    Node* toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
}

void insertAtEnd(Node*& head, int val) {
    Node* newNode = new Node{val, nullptr};
    if (!head) { head = newNode; return; }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
}

void display(Node* head) {
    while (head) { cout << head->data << "-> "; head = head->next; }
    cout << "NULL\n";
}

int main() {
    Node* head = nullptr;
    for (int val : {10, 20, 30, 40, 50}) insertAtEnd(head, val);

    cout << "Original list: "; display(head);

    cout << "Deleting from beginning: ";
    deleteFromBeginning(head); display(head);

    cout << "Deleting from end: ";
    deleteFromEnd(head); display(head);

    cout << "Deleting from position 2: ";
    deleteFromPosition(head, 2); display(head);

    cout << "Attempting to delete invalid position: ";
    deleteFromPosition(head, 10); display(head);

    return 0;
}
