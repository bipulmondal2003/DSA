#include <iostream>
using namespace std;
class TreeNode{
public:
    int data;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

TreeNode *insert(TreeNode* root, int element)
{
    if (root == nullptr)
    {
        return new TreeNode(element);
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
int maxNodeInBST(TreeNode *root)
{
    if (root == nullptr)
    {
        return -1;
    }
    while (root->right != nullptr)
    {
        root = root->right;
    }
    return root->data;
}

int minNodeInBst(TreeNode *root)
{
    if (root == nullptr)
    {
        return -1;
    }
    while (root->left != nullptr)
    {
        root = root->left;
    }
    return root->data;
}

void Traverse(TreeNode *root)
{
    if (root == nullptr)
    {
        return;
    }
    Traverse(root->left);
    cout << root->data << " ";
    Traverse(root->right);
}
int main()
{
    TreeNode *root = nullptr;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int element;
        cin >> element;
        root = insert(root, element);
    }
    Traverse(root);
    cout << endl;
    cout << maxNodeInBST(root) << endl;

    cout << minNodeInBst(root) << endl;
    return 0;
}