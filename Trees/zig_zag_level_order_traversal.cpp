#include<bits/stdc++.h>
using namespace std;
class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode *buildTree(const vector<int> &values)
{
    if (values.empty() || values[0] == -1)
    {
        return nullptr;
    }

    TreeNode *root = new TreeNode(values[0]);
    queue<TreeNode *> q;
    q.push(root);
    int index = 1;

    while (!q.empty() && index < values.size())
    {
        TreeNode *current = q.front();
        q.pop();

        if (index < values.size() && values[index] != -1)
        {
            current->left = new TreeNode(values[index]);
            q.push(current->left);
        }
        index++;

        if (index < values.size() && values[index] != -1)
        {
            current->right = new TreeNode(values[index]);
            q.push(current->right);
        }
        index++;
    }

    return root;
}

vector<vector<int>> levelOrder(TreeNode *root)
{
    queue<TreeNode *> Q;
    vector<vector<int>> result;
    if (root == nullptr)
        return result;
    Q.push(root);
    int it = 0;
    while (!Q.empty())
    {
        int size = Q.size();
        vector<int> level;
        for (int i = 0; i < size; i++)
        {
            TreeNode *newroot = Q.front();
            Q.pop();
            if (newroot->left != nullptr)
            {
                Q.push(newroot->left);
            }
            if (newroot->right != nullptr)
            {
                Q.push(newroot->right);
            }
            level.push_back(newroot->val);
        }
        if(it%2!=0){
            reverse(level.begin(),level.end());
        }
        it++;
        result.push_back(level);
    }
    return result;
}

int main()
{
    vector<int> values = {3, 9, 20, -1, -1, 15, 7};
    TreeNode *root = buildTree(values);

    vector<vector<int>> result = levelOrder(root);

    for (const auto &level : result)
    {
        for (int value : level)
        {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}
