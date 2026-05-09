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
Node *findMin(Node *root)
{
    while (root->left != nullptr)
    {
        root = root->left;
    }
    return root;
}
Node *deleteFromBST(Node* root, int element)
{
    if (root == nullptr)
    {
        return root;
    }
    //find element
    if (element < root->data)
    {
        root->left = deleteFromBST(root->left, element);
    }
    else if (element > root->data)
    {
        root->right = deleteFromBST(root->right, element);
    }
    else //(element==root->data)
    {
        //delete leaf node (no child)
        if (root->left == nullptr && root->right == nullptr)
        {
            delete root;
            return nullptr;
        }
        //delete one chlid (right)
        else if (root->left == nullptr)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        // delete one child (left)
        else if (root->right == nullptr)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        //delete two child (parent node)
        else
        {
            Node *temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteFromBST(root->right, root->data);
        }
    }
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
    cout << endl;
    int key;
    cin >> key;
    root = deleteFromBST(root, key);
    inorder(root);
    return 0;
}