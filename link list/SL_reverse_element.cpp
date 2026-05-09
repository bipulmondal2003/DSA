// revers link list
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Reverse linked list
Node* revers_list(Node* head) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while (curr != nullptr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

// Print linked list
void print_list(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl; 
}

// Insert node at last
Node* insert_at_last(Node* head, int value) {
    Node* newnode = new Node;
    newnode->data = value;
    newnode->next = nullptr;

    if (head == nullptr) {
        return newnode;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newnode; 
    return head;
}

int main() {
    Node* head = nullptr;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        head = insert_at_last(head, value);
    }

    cout << "Original list: ";
    print_list(head);

    head = revers_list(head);

    cout << "Reversed list: ";
    print_list(head);

    return 0;
}
