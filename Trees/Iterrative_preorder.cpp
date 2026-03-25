#include<bits/stdc++.h>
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
vector<int> preorder(Node* root){
    vector<int>arr;
    if(root==NULL){
        return arr;
    }
    stack<Node*>Q;
    Q.push(root);
    while(!Q.empty()){
        root = Q.top();
        Q.pop();
        arr.push_back(root->data);
        if(root->right!=NULL){
            Q.push(root->right);
        }
        if(root->left!=NULL){
            Q.push(root->left);
        }
    }
    return arr;

}
int main(){
    vector<int> order = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node *root = buildTree(order);
    vector<int>arr = preorder(root);
    for(int  i = 0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }


}