#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAfter(Node* prevNode, int newData) {
    Node* newNode = new Node{newData, prevNode->next};
    prevNode->next = newNode;
}

void printList(Node* node) {
    while (node) {
        cout << node->data << " -> ";
        node = node->next;
    }
    cout << "nullptr\n";
}

int main() {
    Node* head = new Node{10, new Node{20, new Node{30, nullptr}}};
    printList(head);

    insertAfter(head->next, 25);
    printList(head);

    return 0;
}
