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
        left = right = nullptr;
    }
};
static int ind = -1;
Node *buildtree(vector<int> &arr)
{
    ind++;
    if (arr[ind] == -1)
        return nullptr;
    Node *root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
class BSTIterator
{
    stack<Node *> st;
    bool reverse;

public:
    BSTIterator(Node *root, bool isReverse)
    {
        reverse = isReverse;
        pushAll(root);
    }
    bool hasNext()
    {
        return !st.empty();
    }
    int next()
    {
        Node *temp = st.top();
        st.pop();
        // Normal iterator:
        // after visiting node, go to right subtree
        // Reverse iterator:
        // after visiting node, go to left subtree
        if (reverse)
            pushAll(temp->left);
        else
            pushAll(temp->right);
        return temp->data;
    }

private:
    void pushAll(Node *node)
    {
        while (node != nullptr)
        {
            st.push(node);
            if (reverse)
                node = node->right;
            else
                node = node->left;
        }
    }
};

bool twoSum(Node *root, int target)
{

    // Each object has its OWN stack
    BSTIterator left(root, false); // smallest -> largest
    BSTIterator right(root, true); // largest -> smallest

    int i = left.next();
    int j = right.next();

    while (i < j)
    {

        if (i + j == target)
            return true;
        else if (i + j < target)
            i = left.next();
        else
            j = right.next();
    }
    return false;
}
int main()
{
    vector<int> arr = {7, 3, 2, 1,-1,-1,-1,6,5,4,-1,-1,-1,-1,10,9,8,-1,-1,-1,-1};
    Node *root = buildtree(arr);
    int target = 13;
    if (twoSum(root, target)) cout << "true";
    else cout << "false";
    return 0;
}