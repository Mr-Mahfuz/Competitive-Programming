//create a linked list from an array

#include <iostream>
using namespace std;

// Define Node structure
struct Node {
    int data;
    Node* next;
};

// Function to create a linked list from an array
Node* createLinkedList(int arr[], int size) {
    if (size == 0) return nullptr; // Handle empty array

    Node* head = new Node{arr[0], nullptr}; // Create the head node
    Node* current = head;

    for (int i = 1; i < size; i++) {
        current->next = new Node{arr[i], nullptr}; // Create new node
        current = current->next;                 // Move to the next node
    }

    return head; // Return the head of the list
}

// Function to print the linked list
void printLinkedList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

int main() {
    int a[] = {5, 10, 15};
    Node* head = createLinkedList(a, 3); // Create linked list
    printLinkedList(head);              // Print linked list
    return 0;
}
