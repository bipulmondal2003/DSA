#include <iostream>
using namespace std;

#define max_size 10
int arr[max_size];
int front = -1;
int rear = -1;

void enqueue(int element) {
    if (rear == max_size - 1) {
        cout << "Queue is full!" << endl;
        return;
    }

    if (front == -1) {
        front = 0; // First insertion
    }

    rear++;
    arr[rear] = element;
    cout << element << " enqueued." << endl;
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << arr[front] << " dequeued." << endl;
    front++;

    if (front > rear) {
        // Reset queue when empty
        front = -1;
        rear = -1;
    }
}

void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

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
                exit(0);
            default:
                cout << "Please enter a valid choice (1-4)." << endl;
        }
    }

    return 0;
}