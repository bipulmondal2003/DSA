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

void insertAtStart(Node*& head, int element) {
    Node* newNode = new Node(element);
    newNode->next = head;
    head = newNode;
}

void display(Node* head) {
    if (head == nullptr) {
        cout << "No element found";
        return;
    }
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

void deleteFromPosition(Node*& head, int position) {

    // Case 1: List empty
    if (head == nullptr) {
        cout << "no element is present";
        return;
    }

    // Case 2: Delete first element
    if (position == 0) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    // Case 3: Delete from middle or end
    Node* temp = head;

    // Move to (position-1) node
    for (int i = 0; i < position - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    // If position is invalid
    if (temp == nullptr || temp->next == nullptr) {
        cout << "position is out bound";
        return;
    }

    // Delete the node
    Node* deleteNode = temp->next;
    temp->next = deleteNode->next;
    delete deleteNode;
}

int main() {
    Node* head = nullptr;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        insertAtStart(head, element);
    }

    display(head);
    int position;
    cin >> position;
    deleteFromPosition(head, position);

    cout << endl;
    display(head);
    return 0;
}
