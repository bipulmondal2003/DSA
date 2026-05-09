#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
Node *insert(Node *&root, int element)
{
    if (root == nullptr)
    {
        return new Node(element);
    }
    if (element < root->data)
    {
        root->left = insert(root->left, element);
    }
    else
    {
        root->right = insert(root->right, element);
    }
    return root;
}
Node *deleteAllChild(Node *root)
{
    if (root == nullptr)
    {
        return root;
    }
    if (root->left == nullptr && root->right == nullptr)
    {
        delete root;
        return nullptr;
    }
    root->left = deleteAllChild(root->left);
    root->right = deleteAllChild(root->right);

    return root;
}
void inorder(Node *root)
{
    if (root == nullptr)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main()
{
    Node *root = nullptr;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int element;
        cin >> element;
        root = insert(root, element);
    }
    inorder(root);
    deleteAllChild(root);
    cout << endl;
    inorder(root);
    return 0;
}