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
static int idx = -1;
Node *buildTree(vector<int> preorder)
{
    idx++;
    if (preorder[idx] == -1)
        return NULL;

    Node *root = new Node(preorder[idx]);

    root->left = buildTree(preorder);  // for left child
    root->right = buildTree(preorder); // for right child
    return root;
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

void inorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    postorder(root->right);
    postorder(root->left);
    cout << root->data << " ";
}

void levelorder(Node *root)
{
    queue<Node *> Q;
    Q.push(root);
    Q.push(NULL);
    while (Q.size() > 0)
    {
        Node *curr = Q.front();
        Q.pop();
        if (curr == NULL)
        {
            if (!Q.empty())
            {
                cout << endl;
                Q.push(NULL);
                continue;
            }
            else
            {
                break;
            }
        }
        cout << curr->data << " ";
        if (curr->left != NULL)
        {
            Q.push(curr->left);
        }
        if (curr->right != NULL)
        {
            Q.push(curr->right);
        }
    }
    cout << endl;
}

int main()
{
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node *root = buildTree(preorder);
    cout << "root" << root->data << endl;
    cout << "pre-order traversal:- ";
    preorder_traversal(root);
    cout << "inorder traversal:- ";
    inorder(root);
    cout << "postorder traversal:- ";
    postorder(root);
    cout << "level-order traversal:- ";
    levelorder(root);
    return 0;
}