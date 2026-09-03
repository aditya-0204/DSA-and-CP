#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&preorder, int &i,int boundary){
    if (i==preorder.size() || preorder[i]>boundary) return nullptr;
    Node* root = new Node(preorder[i++]);
    root->left = buildtree(preorder,i,root->data);
    root->right = buildtree(preorder,i,boundary);
    return root;
}
int main(){
    vector<int>preorder = {8,5,1,7,10,12};
    int i = 0;
    Node*root = buildtree(preorder,i,INT_MAX);
    cout<<root->data<<endl;
}