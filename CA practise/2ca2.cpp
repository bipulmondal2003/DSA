#include <iostream>
using namespace std;
class Tree{
    public:
    int data;
    Tree* left;
    Tree* right;
    Tree(int val){
        data=val;
        left= nullptr;
        right=nullptr;
    }
};
Tree* insert(Tree* root, int data){
    if(root==nullptr){
        return new Tree(data);
    }
    if(data<root->data){
        root->left=insert(root->left, data);
    }
    else{
        root->right=insert(root->right, data);
    }
    return root;
}
int findMax(Tree* root){
    if(root==nullptr){
        return -1;
    }
    while(root->right != nullptr){
        root=root->right;
    }
    return root->data;
}
int findMin(Tree* root){
    if(root==nullptr){
        return -1;
    }
    while(root->left != nullptr){
        root =root->left;
    }
    return root->data;
}
int main(){
    Tree* root=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        root=insert(root, ele);
    }
    cout<<findMax(root)<<endl;
    cout<<findMin(root)<<endl;
    return 0;
}