#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int element){
        data=element;
        left=nullptr;
        right=nullptr;
    }
};
Node* insert(Node* root, int element){
    if(root==nullptr){
        return new Node(element);
    }
    if(element<root->data){
        root->left = insert(root->left, element);
    }
    else{
        root->right = insert(root->right, element);
    }
    return root;
}
bool search(Node* root, int key){
    if(root==nullptr){
        return false;
    }
    if(root->data==key){
        return true;
    }
    if(key<root->data){
        return search(root->left, key);
    }
    else{
        return search(root->right, key);
    }
}
int main(){
    Node* root =nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        root= insert(root, element);
    }
    int key;
    cin>>key;
    // int a=search(root, key);
    if(search(root, key)){
        cout<<"element found";
    }
    else{
        cout<<"not found";
    }
    return 0;
} 