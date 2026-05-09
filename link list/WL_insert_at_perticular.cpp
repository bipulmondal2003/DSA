#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

void insert_at_last(Node*& head, int element) {
    Node* newnode = new Node(element);

    if (head == nullptr) {
        head = newnode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->prev = temp;
}

void insert_at_particular_pos(Node*& head, int position, int element1) {
    Node* newnode = new Node(element1);

    // CASE 1: Insert at position 0
    if (position == 0) {
        if (head != nullptr) {
            head->prev = newnode;
            newnode->next = head;
        }
        head = newnode;
        return;
    }

    // CASE 2: List is empty but position > 0
    if (head == nullptr) {
        cout << "position out of bound";
        delete newnode;
        return;
    }

    // CASE 3: Insert at middle or end
    Node* temp = head;
    for (int i = 0; i < position - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    // Invalid position
    if (temp == nullptr) {
        cout << "position out of bound";
        delete newnode;
        return;
    }

    newnode->next = temp->next;
    newnode->prev = temp;

    if (temp->next != nullptr) {
        temp->next->prev = newnode;
    }

    temp->next = newnode;
}

void display(Node* head) {
    if (head == nullptr) {
        cout << "no element";
        return;
    }
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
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

    insert_at_particular_pos(head, position, element1);

    display(head);

    return 0;
}
