#include <iostream>
using namespace std;
struct TreeNode{
    int data;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val){
        data=val;
        left=nullptr;
        right=nullptr;
    }
};
TreeNode* InsertBST(TreeNode*& root, int element){
    if(root ==nullptr){
        TreeNode* newNode= new TreeNode(element);
        return newNode;
    }
    if(element<root->data){
        root->left=InsertBST(root->left,element);
    }
    else{
        root->right=InsertBST(root->right,element);
    }
    return root;
}
int maxNodeInBST(TreeNode* root){
    if(root ==nullptr){
        return -1;
    }
    while(root->left != nullptr){
        root=root->left;
    }
    return root->data;
}
int minNodeInBST(TreeNode* root){
    if(root==nullptr){
        return -1;
    }
    while(root->right != nullptr){
        root=root->right;
    }
    return root->data;
}
int main(){
    TreeNode* root=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        root=InsertBST(root, element);
    }
    int max=maxNodeInBST(root);
    cout<<max<<endl;
    int min=minNodeInBST(root);
    cout<<min;
    return 0;
}