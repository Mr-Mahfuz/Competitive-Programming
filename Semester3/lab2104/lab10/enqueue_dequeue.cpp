//enqueue, dequeue
#include <iostream>
using namespace std;

int queue[5], front = -1, rear = -1;

void enqueue(int value) {
    if (rear == 4) {
        cout << "Queue is full!" << endl;
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = value;
    cout << value << " enqueued." << endl;
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << queue[front] << " dequeued." << endl;
    front++;
}

void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    display();

    return 0;
}
