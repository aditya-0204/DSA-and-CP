#include <bits/stdc++.h>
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
        left = right = NULL;
    }
};
Node *buildTree(const vector<int> &preorder, int &idx)
{
    idx++;
    if (preorder[idx] == -1)
        return NULL;

    Node *root = new Node(preorder[idx]);

    root->left = buildTree(preorder, idx);  // for left child
    root->right = buildTree(preorder, idx); // for right child
    return root;
}
bool isSameTree(Node *p, Node *q)
{
    if (p == nullptr || q == nullptr)
    {
        return (p == q);
    }
    return (p->data == q->data) && isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}
void preorder_traversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    preorder_traversal(root->left);
    preorder_traversal(root->right);
}

int main()
{
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    vector<int> preorder1 = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    int idx1 = -1;
    int idx2 = -1;
    Node *root1 = buildTree(preorder, idx1);
    Node *root2 = buildTree(preorder1, idx2);
    cout<< isSameTree(root1, root2);
    return 0;
}
