#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Function to create a new node
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Function to print the linked list
void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Function to search for a value
bool search(Node* head, int value) {
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == value) return true;
        temp = temp->next;
    }
    return false;
}

// Function to insert a node at the beginning
Node* insertAtBeginning(Node* head, int value) {
    Node* newNode = createNode(value);
    newNode->next = head;
    return newNode;
}

// Function to insert a node at the end
void insertAtEnd(Node* head, int value) {
    Node* newNode = createNode(value);
    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

int main() {
    // Create the first node (head)
    Node* head = createNode(5);

    // Manually link more nodes
    head->next = createNode(10);
    head->next->next = createNode(15);

    cout << "Original List: ";
    printList(head);

    // Insert at the beginning
    head = insertAtBeginning(head, 2);
    cout << "After inserting 2 at the beginning: ";
    printList(head);

    // Insert at the end
    insertAtEnd(head, 20);
    cout << "After inserting 20 at the end: ";
    printList(head);

    // Search for a value
    int searchValue = 10;
    if (search(head, searchValue)) {
        cout << searchValue << " found in the list!" << endl;
    } else {
        cout << searchValue << " not found in the list!" << endl;
    }

    return 0;
}
