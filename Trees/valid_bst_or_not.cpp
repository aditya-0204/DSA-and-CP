#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left ,*right;
    Node(int val){
        data = val;
        left = right  = nullptr;
    }
};
static int ind = -1;
Node *buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1)return nullptr;
    Node* root= new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
bool helper(Node*root,int min_val,int max_val){
    if(root==nullptr) return true;
    if(root->data>=max_val || root->data < min_val) return false;
    return helper(root->left,min_val,root->data) && helper(root->right,root->data,max_val);
}
bool istreevalid(Node*root){
    return helper(root,INT_MIN,INT_MAX);
}
int main(){
    vector<int>arr = {13,10,7,-1,9,8,-1,-1,-1,12,-1,-1,15,14,-1,-1,17,16,-1,-1,-1};
    Node* root= buildtree(arr);
    if(istreevalid(root)) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}