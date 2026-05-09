#include <iostream>
using namespace std;
struct TreeNode{
    int data;
    TreeNode *left;
    TreeNode *right;
};
// void insert(TreeNode*& root, int element){
//     if(root==nullptr){
//         TreeNode* newNode =new TreeNode();
//         newNode->left=nullptr;
//         newNode->right= nullptr;
//         newNode->data=element;
//         root = newNode;
//         return;
//     }
//     if(element<root->data){
//         insert(root->left, element);
//     }
//     else{
//         insert(root->right, element);
//     }
// }
TreeNode* insert(TreeNode*& root, int element){
    if(root==nullptr){
        TreeNode* newNode =new TreeNode();
        newNode->left=nullptr;
        newNode->right= nullptr;
        newNode->data=element;
        root = newNode;
        return root;
    }
    if(element<root->data){
        insert(root->left, element);
    }
    else{
        insert(root->right, element);
    }
    return root;
}
void inorder(TreeNode* root){
    if(root==nullptr){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void preorder(TreeNode* root){
    if(root==nullptr){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(TreeNode* root){
    if(root==nullptr){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
int countNode(TreeNode* root){
    if(root==nullptr){
        return 0;
    }
    return 1+countNode(root->left)+countNode(root->right);
}
int main(){
    TreeNode *root= nullptr;
    insert(root, 10);
    insert(root, 5);
    insert(root, 8);
    insert(root, 15);
    insert(root, 14);
    insert(root, 19);
    insert(root, 25);
    insert(root, 20);
    insert(root, 1);

    inorder(root);
    cout<<endl;
    preorder(root);
    cout<<endl;
    postorder(root);
    cout<<endl;
    cout<<countNode(root);
    return 0;
}