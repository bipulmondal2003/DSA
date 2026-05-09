#include <iostream>
using namespace std;
Node* front = nullptr;

// Node structure for priority queue
struct Node {
    int data;
    int priority;
    Node* next;

    Node(int d, int p) {
        data = d;
        priority = p;
        next = nullptr;
    }
};


// Enqueue: insert based on priority (lower value = higher priority)
void enqueue(int data, int priority) {
    Node* newNode = new Node(data, priority);

    // If queue is empty or new node has higher priority than front
    if (front == nullptr || priority < front->priority) {
        newNode->next = front;
        front = newNode;
    } else {
        // Traverse to find correct position
        Node* temp = front;
        while (temp->next != nullptr && temp->next->priority <= priority) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    cout << "Inserted " << data << " with priority " << priority << endl;
}

// Dequeue: remove highest priority element (front)
void dequeue() {
    if (front == nullptr) {
        cout << "Priority queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    cout << "Removed " << front->data << " with priority " << front->priority << endl;
    front = front->next;
    delete temp;
}

// Display: show all elements with their priorities
void display() {
    if (front == nullptr) {
        cout << "Priority queue is empty!" << endl;
        return;
    }

    cout << "Priority Queue contents:\n";
    Node* temp = front;
    while (temp != nullptr) {
        cout << "Data: " << temp->data << ", Priority: " << temp->priority << endl;
        temp = temp->next;
    }
}

// Main menu-driven program
int main() {
    cout << "Priority Queue Menu:\n";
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
                int data, priority;
                cout << "Enter data: ";
                cin >> data;
                cout << "Enter priority (lower = higher priority): ";
                cin >> priority;
                enqueue(data, priority);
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