#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

void insert_at_last(Node*& head, int data) {
    Node* newNode = new Node(data);
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* tempt = head;
    while (tempt->next != nullptr) {
        tempt = tempt->next;
    }
    tempt->next = newNode;
}

void display(Node* head) {
    if (head == nullptr) {
        cout << "nothing to display";
        return;
    }
    Node* tempt = head;
    while (tempt != nullptr) {
        cout << tempt->data << " ";
        tempt = tempt->next;
    }
}

void insertAtPosition(Node*& head, int position, int element1) {

    // Case 1: Insert at start
    if (position == 0) {
        Node* newNode = new Node(element1);
        newNode->next = head;
        head = newNode;
        return;
    }

    // Case 2: List empty but position > 0
    if (head == nullptr) {
        cout << "position out of bounds";
        return;
    }

    // Case 3: Insert at middle/end
    Node* newNode = new Node(element1);
    Node* tempt = head;

    for (int i = 0; i < position - 1 && tempt != nullptr; i++) {
        tempt = tempt->next;
    }

    if (tempt == nullptr) {
        cout << "position out of bounds";
        delete newNode;
        return;
    }

    newNode->next = tempt->next;
    tempt->next = newNode;
}

int main() {
    Node* head = nullptr;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        insert_at_last(head, element);
    }

    display(head);
    cout << endl;

    int position, element1;
    cin >> position >> element1;

    insertAtPosition(head, position, element1);

    display(head);
    return 0;
}
