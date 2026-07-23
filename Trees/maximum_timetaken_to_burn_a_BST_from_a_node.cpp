#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *left, *right;
    Node(int val)
    {
        data = val;
        left = right = nullptr;
    }
};

static int ind = -1;
Node *buildtree(vector<int> &arr, int k, Node *&target)
{
    ind++;
    if (arr[ind] == -1)
        return nullptr;
    Node *root = new Node(arr[ind]);
    if (root->data == k)
    {
        target = root;
    }
    root->left = buildtree(arr, k, target);
    root->right = buildtree(arr, k, target);
    return root;
}

void markparent(Node *root, map<Node *, Node *> &parent)
{
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *curr = q.front();
        q.pop();
        if (curr->left)
        {
            q.push(curr->left);
            parent[curr->left] = curr;
        }
        if (curr->right)
        {
            q.push(curr->right);
            parent[curr->right] = curr;
        }
    }
}
int main()
{
    vector<int> values = {1, 2, 4, -1, -1, 5, 6, -1, -1, 7, -1, -1, 3, 8, -1, -1, 9, -1, -1};
    int k = 2;
    Node *target = nullptr;
    Node *root = buildtree(values, k, target);
    map<Node *, Node *> parent;
    markparent(root, parent);
    map<Node *, bool> visited;
    queue<Node *> q;
    q.push(target);
    visited[target] = true;
    int time = 0;
    while (!q.empty())
    {
        int sz = q.size();
        bool burned = false;
        for (int i = 0; i < sz; i++)
        {

            Node *curr = q.front();
            q.pop();
            if (parent[curr] && !visited[parent[curr]])
            {
                q.push(parent[curr]);
                visited[parent[curr]] = true;
                burned = true;
            }
            if (curr->left && !visited[curr->left])
            {
                q.push(curr->left);
                visited[curr->left] = true;
                burned = true;
            }
            if (curr->right && !visited[curr->right])
            {
                q.push(curr->right);
                visited[curr->right] = true;
                burned = true;
            }
        }
        if(burned) time++;
    }
    cout << time << endl;
    return 0;
}