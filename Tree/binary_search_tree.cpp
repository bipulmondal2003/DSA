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
void insertNode(Node*& root, int element){
    Node* newNode=new Node(element);
    if(root== nullptr){
        root=newNode;
        return;
    }
    Node* temp=root;
    while(temp!= nullptr){
        if(element<temp->data){
           //insert in left side;
            if(temp->left==nullptr){
                temp->left=newNode;
                return;
            }
            temp=temp->left;
        }
        else{
            //insert in right side
            if(temp->right==nullptr){
                temp->right=newNode;
                return;
            }
            temp=temp->right;
        }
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

int main(){
    Node* root=nullptr;
    int n;
    cin>>n;
    for(int i=0; i<n;i++){
        int data;
        cin>>data;
        insertNode(root, data);
    }
    inorder(root);
    return 0;
}