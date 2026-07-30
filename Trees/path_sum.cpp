#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node *left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int ind = -1;
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
bool sum(Node* root, int target){
    if(!root) return false;
    target-=root->data;
    if(!root->left && !root->right) {
        return (target==0);
    }
    return (sum(root->left,target)||sum(root->right,target));
}
int main(){
    vector<int>arr = {1,2,4,8,-1,-1,-1,5,9,-1,-1,-1,3,6,-1,-1,7,-1,-1};
    int target = 10;
    Node* root = buildtree(arr);
    cout<<sum(root,target)<<endl;

}