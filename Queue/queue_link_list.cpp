#include <iostream>
using namespace std;

// Node structure for linked list
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Global pointers for front and rear of the queue
Node* front = nullptr;
Node* rear = nullptr;

// Enqueue operation: insert at rear
void enqueue(int element) {
    Node* newnode = new Node(element);

    if (rear == nullptr) {
        // Queue is empty
        front = newnode;
        rear = newnode;
    } else {
        rear->next = newnode;
        rear = newnode;
    }
    cout << element << " enqueued." << endl;
}

// Dequeue operation: remove from front
void dequeue() {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    cout << front->data << " dequeued." << endl;
    front = front->next;

    if (front == nullptr) {
        // Queue became empty
        rear = nullptr;
    }
    delete temp;
}

// Display all elements in the queue
void display() {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Queue elements: ";
    Node* temp = front;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Main menu-driven program
int main() {
    cout << "Queue Operations Menu:\n";
    cout << "1. Enqueue\n";
    cout << "2. Dequeue\n";
    cout << "3. Display\n";
    cout << "4. Exit\n";

    while (true) {
        int choice;
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int element;
                cout << "Enter element to enqueue: ";
                cin >> element;
                enqueue(element);
                break;
            }
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                cout << "Exiting program..." << endl;
                return 0;
            default:
                cout << "Please enter a valid choice (1-4)." << endl;
        }
    }
}