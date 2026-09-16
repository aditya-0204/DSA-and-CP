#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int ind = -1;
// Node* buildtree(vector<int>&arr){
//     ind++;
//     if(arr[ind]==-1)return nullptr;
//     Node* root = new Node(arr[ind]);
//     root->left = buildtree(arr);
//     root->right = buildtree(arr);
//     return root;
// }
Node* binarytree(vector<int>&arr,int left,int right){
    if(left>right) return nullptr;
    int mid = left + (right-left)/2;
    Node* root= new Node(arr[mid]);
    root->left = binarytree(arr,left,mid-1);
    root->right = binarytree(arr,mid+1,right);
    return root;
}
int main(){
    vector<int>nums = {-10,-3,0,5,9};
    cout<<binarytree(nums,0,nums.size()-1)->data<<endl;
}