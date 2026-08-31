#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right ;
    Node(int val){
        data = val;
        left=right = nullptr;
    }
};
static int ind = -1;
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node*root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
int LCA(Node* root,int p,int q){
    if(root==nullptr) return -1;
    int curr = root->data;
    if(p<curr && q<curr) return LCA(root->left,p,q);
    if(p>curr && q>curr) return LCA(root->right,p,q);
    return root->data;

}
int main(){
    vector<int>arr = {6,2,1,-1,-1,4,3,-1,-1,5,-1,-1,8,7,-1,-1,9,-1,-1};
    Node*root = buildtree(arr);
    int p = 2,q = 5;
    cout<<LCA(root,p,q)<<endl;

}