#include <iostream>
using namespace std;
int top = -1;
#define max_size 10
int stack[max_size];

void push(int element) {
    if (top == max_size - 1) {
        cout << "Stack overflow\n";
        return;
    }
    top++;
    stack[top] = element;
}

void pop() {
    if (top == -1) {
        cout << "Stack underflow\n";
        return;
    }
    cout << "Popped: " << stack[top] << endl;
    top--;
}

void display() {
    if (top == -1) {
        cout << "Stack is empty\n";
        return;
    }
    cout << "Stack elements: ";
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

int main() {

    cout << "1. Push\n";
    cout << "2. Pop\n";
    cout << "3. Display\n";
    cout << "4. Exit\n";

    while (true) {
        int choice;
        cin >> choice;

        switch (choice) {
            case 1: {
                int element;
                cin >> element;
                push(element);
                break;
            }

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                cout << "Enter a valid choice\n";
        }
    }

    return 0;
}
