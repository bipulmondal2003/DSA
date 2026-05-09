#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int value){
        data=value;
        left=nullptr;
        right=nullptr;
    }
};
Node* insert_recursive(Node* root, int element){
    if(root==nullptr){
        return new Node(element);
    }
    if(element<root->data){
        root->left=insert_recursive(root->left, element);
    }
    else{
        root->right=insert_recursive(root->right, element);
    }
    return root;
}
void inorder(Node* root){
    if(root==nullptr){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main(){
    Node* root=nullptr;
    int n;
    cin>>n;
    for(int i=0; i<n;i++){
        int data;
        cin>>data;
        root= insert_recursive(root, data);
    }
    inorder(root);
}