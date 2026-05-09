#include <iostream>
using namespace std;
const int SIZE = 10;

class Stack {
    int top1;
    int top2;
    int arr[SIZE];

public:
    Stack() {
        top1 = -1;
        top2 = SIZE;
    }

    void push1(int data) {
        if (top1 + 1 == top2) {
            cout << "Stack is full\n";
            return;
        }
        arr[++top1] = data;
    }

    void push2(int data) {
        if (top2 - 1 == top1) {
            cout << "Stack is full\n";
            return;
        }
        arr[--top2] = data;
    }

    void pop1() {
        if (top1 == -1) {
            cout << "Stack1 underflow\n";
            return;
        }
        cout << "Popped from Stack1: " << arr[top1] << endl;
        top1--;
    }

    void pop2() {
        if (top2 == SIZE) {
            cout << "Stack2 underflow\n";
            return;
        }
        cout << "Popped from Stack2: " << arr[top2] << endl;
        top2++;
    }

    void display() {
        if (top1 == -1 && top2 == SIZE) {
            cout << "Both stacks are empty\n";
            return;
        }
        cout << "Stack1 elements: ";
        for (int i = 0; i <= top1; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;

        cout << "Stack2 elements: ";
        for (int i = SIZE - 1; i >= top2; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack stack;
    int choice, stackNum, element;

    cout << "1. Push\n2. Pop\n3. Display\n4. Exit\n";

    while (true) {
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter stack number (1 or 2): ";
            cin >> stackNum;
            cout << "Enter element to push: ";
            cin >> element;
            if (stackNum == 1)
                stack.push1(element);
            else if (stackNum == 2)
                stack.push2(element);
            else
                cout << "Invalid stack number\n";
            break;

        case 2:
            cout << "Enter stack number (1 or 2): ";
            cin >> stackNum;
            if (stackNum == 1)
                stack.pop1();
            else if (stackNum == 2)
                stack.pop2();
            else
                cout << "Invalid stack number\n";
            break;

        case 3:
            stack.display();
            break;

        case 4:
            cout << "Exiting...\n";
            return 0;

        default:
            cout << "Enter a valid choice\n";
        }
    }
}