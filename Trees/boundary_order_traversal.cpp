#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;

Node *buildTree(vector<int> preorder)
{
    idx++;

    if (preorder[idx] == -1)
    {
        return NULL;
    }

    Node *root = new Node(preorder[idx]);
    root->left = buildTree(preorder);
    root->right = buildTree(preorder);

    return root;
}

void preorderTraversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

bool isLeaf(Node *root)
{
    if (root == NULL)
    {
        return false;
    }

    return root->left == NULL && root->right == NULL;
}

void leftBoundary(Node *root)
{
    if (root == NULL || isLeaf(root))
    {
        return;
    }

    cout << root->data << " ";

    if (root->left != NULL)
    {
        leftBoundary(root->left);
    }
    else
    {
        leftBoundary(root->right);
    }
}

void leafNodes(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    if (isLeaf(root))
    {
        cout << root->data << " ";
        return;
    }

    leafNodes(root->left);
    leafNodes(root->right);
}

void rightBoundary(Node *root)
{
    if (root == NULL || isLeaf(root))
    {
        return;
    }

    if (root->right != NULL)
    {
        rightBoundary(root->right);
    }
    else
    {
        rightBoundary(root->left);
    }

    cout << root->data << " ";
}

void boundaryTraversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";

    leftBoundary(root->left);
    leafNodes(root->left);
    leafNodes(root->right);
    rightBoundary(root->right);
}

int main()
{
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node *root = buildTree(preorder);

    cout << "Root node: " << root->data << endl;
    cout << "Preorder traversal: ";
    preorderTraversal(root);
    cout << endl;
    cout << "Boundary traversal: ";
    boundaryTraversal(root);
    cout << endl;

    return 0;
}
