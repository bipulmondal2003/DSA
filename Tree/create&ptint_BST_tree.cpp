#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

Node* insert(Node* root, int data) {
    if(root == nullptr) {
        return new Node(data);
    }
    if(data < root->data) {
        root->left = insert(root->left, data);
    } else {
        root->right = insert(root->right, data);
    }
    return root;
}

void inorder(Node* root) {
    if(root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if(root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if(root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    Node* root = nullptr;
    int n;
    cin >> n;

    for(int i = 0; i < n; i++) {
        int element;
        cin >> element;
        root = insert(root, element);  // FIXED
    }

    cout << "1. inorder" << endl;
    cout << "2. preorder" << endl;
    cout << "3. postorder" << endl;

    int choice;
    cin >> choice;

    switch(choice) {
        case 1:
            inorder(root);
            break;
        case 2:
            preorder(root);
            break;
        case 3:
            postorder(root);
            break;
        default:
            cout << "Invalid choice";
    }

    return 0;
}
