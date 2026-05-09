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
Node *insert(Node *root, int element)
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
int sum(Node *root)
{
    if (root == nullptr)
    {
        return 0;
    }
    return (root->data + sum(root->left) + sum(root->right));
}
int SumofEven(Node *root)
{
    if (root == nullptr)
    {
        return 0;
    }
    if (root->data % 2 == 0)
    {
        return (root->data + SumofEven(root->left) + SumofEven(root->right));
    }
    else
    {
        return SumofEven(root->left) + SumofEven(root->right);
    }
}
int SumofOdd(Node *root)
{
    if (root == nullptr)
    {
        return 0;
    }
    if (root->data % 2 != 0)
    {
        return (root->data + SumofOdd(root->left) + SumofOdd(root->right));
    }
    else
    {
        return SumofOdd(root->left) + SumofOdd(root->right);
    }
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
    cout << sum(root) << endl;
    cout << SumofEven(root) << endl;
    cout << SumofOdd(root) << endl;
    return 0;
}