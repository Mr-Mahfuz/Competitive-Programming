#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *leftchild = nullptr;
    Node *rightchild = nullptr;
};

Node *root = nullptr;

void insert(int data) {
    Node *tempNode = new Node{data};  // Use uniform initialization
    if (!root) {
        root = tempNode;
        return;
    }
    
    Node *current = root;
    while (true) {
        if (data < current->data) {
            if (!current->leftchild) {
                current->leftchild = tempNode;
                return;
            }
            current = current->leftchild;
        } else {
            if (!current->rightchild) {
                current->rightchild = tempNode;
                return;
            }
            current = current->rightchild;
        }
    }
}

Node* search(int data) {
    Node *current = root;
    while (current && current->data != data) {
        cout << current->data << " ";
        current = data < current->data ? current->leftchild : current->rightchild;
    }
    cout << endl;
    return current;
}

void pre_order(Node *root) {
    if (root) {
        cout << root->data << " ";
        pre_order(root->leftchild);
        pre_order(root->rightchild);
    }
}

void in_order(Node *root) {
    if (root) {
        in_order(root->leftchild);
        cout << root->data << " ";
        in_order(root->rightchild);
    }
}

void post_order(Node *root) {
    if (root) {
        post_order(root->leftchild);
        post_order(root->rightchild);
        cout << root->data << " ";
    }
}

int main() {
    int arr[] = {27, 14, 35, 10, 19, 31, 42};

    for (int data : arr) insert(data);

    int searchVal = 31;
    Node *temp = search(searchVal);
    cout << (temp ? "\nElement found: " : "\nElement not found: ") << searchVal << endl;

    searchVal = 15;
    temp = search(searchVal);
    cout << (temp ? "\nElement found: " : "\nElement not found: ") << searchVal << endl;

    cout << "\nPreorder traversal: "; pre_order(root);
    cout << "\nInorder traversal: "; in_order(root);
    cout << "\nPostorder traversal: "; post_order(root);

    return 0;
}
