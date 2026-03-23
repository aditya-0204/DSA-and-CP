#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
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

int main()
{
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    idx = -1; // reset idx
    Node *root = buildTree(preorder);

    vector<int> pre, in, post;

    stack<pair<Node *, int>> st;
    if (root)
        st.push({root, 1});

    while (!st.empty())
    {
        auto it = st.top();
        st.pop();

        Node *node = it.first;
        int state = it.second;

        if (state == 1)
        {
            pre.push_back(node->data);
            st.push({node, 2});
            if (node->left)
                st.push({node->left, 1});
        }
        else if (state == 2)
        {
            in.push_back(node->data);
            st.push({node, 3});
            if (node->right)
                st.push({node->right, 1});
        }
        else
        {
            post.push_back(node->data);
        }
    }

    cout << "Preorder: ";
    for (int val : pre)
        cout << val << " ";
    cout << endl;

    cout << "Inorder: ";
    for (int val : in)
        cout << val << " ";
    cout << endl;

    cout << "Postorder: ";
    for (int val : post)
        cout << val << " ";
    cout << endl;

    return 0;
}