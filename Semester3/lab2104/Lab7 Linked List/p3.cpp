//creates and displays a singly linked list using an array of integers.

#include<iostream>
#include<stdlib.h>

using namespace std;

struct Node {
    int data;
    struct Node* next;
};

struct Node* createLinkedList(int arr[], int size);

int main() {
    int a[] = {5, 10, 15, 20, 30};
    struct Node* head = NULL;
    struct Node* current = NULL;

    head = createLinkedList(a, 5);
    current = head;

    while (current != NULL) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl;

    return 0;
}

struct Node* createLinkedList(int arr[], int size) {
    struct Node *head = NULL, *temp = NULL, *current = NULL;
    for (int i = 0; i < size; i++) {
        temp = (struct Node*)malloc(sizeof(struct Node));
        temp->data = arr[i];
        temp->next = NULL;

        if (head == NULL) {
            head = temp;
            current = temp;
        } else {
            current->next = temp;
            current = current->next;
        }
    }
    return head;
}
