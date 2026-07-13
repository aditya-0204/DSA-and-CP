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
Node *buildtree(vector<int> &arr, int targetValue, Node *&target)
{
    ind++;
    if (arr[ind] == -1)
        return nullptr;
    Node *root = new Node(arr[ind]);
    if (root->data == targetValue)
        target = root;
    root->left = buildtree(arr, targetValue, target);
    root->right = buildtree(arr, targetValue, target);
    return root;
}
void markparent(Node *root, unordered_map<Node *, Node *> &parent)
{
    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *curr = q.front();
        q.pop();

        if (curr->left)
        {
            parent[curr->left] = curr;
            q.push(curr->left);
        }

        if (curr->right)
        {
            parent[curr->right] = curr;
            q.push(curr->right);
        }
    }
}

int main()
{
    vector<int> values = {1, 2, 4, -1, -1, 5, 6, -1, -1, 7, -1, -1, 3, 8, -1, -1, 9, -1, -1};

    int k = 2;

    Node *target = nullptr;

    Node *root = buildtree(values, 5, target);

    unordered_map<Node *, Node *> parent;
    unordered_map<Node *, bool> visited;

    markparent(root, parent);

    queue<Node *> q;
    q.push(target);
    visited[target] = true;

    int level = 0;

    while (!q.empty())
    {
        if (level == k)
            break;

        int sz = q.size();

        for (int i = 0; i < sz; i++)
        {
            Node *curr = q.front();
            q.pop();

            if (curr->left && !visited[curr->left])
            {
                visited[curr->left] = true;
                q.push(curr->left);
            }

            if (curr->right && !visited[curr->right])
            {
                visited[curr->right] = true;
                q.push(curr->right);
            }

            if (parent.count(curr) && !visited[parent[curr]])
            {
                visited[parent[curr]] = true;
                q.push(parent[curr]);
            }
        }

        level++;
    }

    while (!q.empty())
    {
        cout << q.front()->data << " ";
        q.pop();
    }

    return 0;
}