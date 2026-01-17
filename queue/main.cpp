#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(int value) {
    Node* newnode = new Node;
    newnode->data = value;
    newnode->next = NULL;

    if(front == NULL) {
        front = rear = newnode;
    } else {
        rear->next = newnode;
        rear = newnode;
    }

    cout << value << " enqueued\n";
}

void dequeue() {
    if(front == NULL) {
        cout << "Queue Underflow\n";
        return;
    }

    cout << front->data << " dequeued\n";
    Node* temp = front;
    front = front->next;

    if(front == NULL)
        rear = NULL;  // queue becomes empty

    delete temp;
}

void peek() {
    if(front == NULL)
        cout << "Queue Empty\n";
    else
        cout << "Front element: " << front->data << "\n";
}

void display() {
    if(front == NULL) {
        cout << "Queue Empty\n";
        return;
    }
    Node* temp = front;
    cout << "Queue: ";
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main() {
    enqueue(5);
    enqueue(15);
    enqueue(25);
    display();
    dequeue();
    display();
    peek();
    return 0;
}
