#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int value){
        data=value;
        left=nullptr;
        right=nullptr;
    }
};
void createTree(Node*& root, int ele){
    if(root==nullptr){
        Node* newnode= new Node(ele);
        root=newnode;
        return ;
    }
    if(ele<root->data){
        createTree(root->left, ele);

    }
    else{
        createTree(root->right, ele);
    }
}
void inorder(Node* root){
    if(root==nullptr){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void preorder(Node* root){
    if(root==nullptr){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(Node* root){
    if(root==nullptr){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
int main(){
    Node* root=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        createTree(root, ele);
    }
    cout<<"1. inorder"<<endl;
    cout<<"2. preorder"<<endl;
    cout<<"3. postrder"<<endl;
    cout<<"4. exit"<<endl;
    while(true){
        int choice;
        cin>>choice;
        switch(choice){
            case 1:
            inorder(root);
            break;
            case 2:
            preorder(root);
            break;
            case 3:
            postorder(root);
            break;
            case 4:
            exit(0);
            default:
            cout<<"enter a valid choice";
        }
    }
    return 0;
}