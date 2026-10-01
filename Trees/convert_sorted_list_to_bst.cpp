#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left,*right;
    Node(int val){
        data = val;
        left = right = NULL;
    }
};
Node* buildtree(vector<int>&arr ,int left, int right ){
    if(left>right) return nullptr;
    int mid  = left + (right-left)/2;
    Node* root = new Node(arr[mid]);
    root->left = buildtree(arr,left,mid-1);
    root->right = buildtree(arr,mid+1,right);
    return root;
}
void printtree(Node* root){
    if(root==nullptr) return;
    cout<<root->data<<" ";
    printtree(root->left);
    printtree(root->right);
}
int main(){
    vector<int> arr = {-10,-3,0,5,9};
    Node* root = buildtree(arr,0,arr.size()-1);
    printtree(root);
}