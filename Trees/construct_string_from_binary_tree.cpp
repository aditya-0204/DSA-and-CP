#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right;
    Node(int val){
        data =val;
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
string builstring(Node* root){
    if(!root) return "";
    if(!root->left && !root->right) return (to_string(root->data));
    string ans  = to_string(root->data);
    if(!root->left){
        ans+="()";
        ans+="("+builstring(root->right)+")";
        return ans;
    }
    if(!root->right){
        ans +="(" + builstring(root->left)+")";
        ans+="()";
        return ans;
    }

    ans+="("+builstring(root->left)+")";
    ans+="("+builstring(root->right)+")";
    return ans;

}
int main(){
    vector<int>arr = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildtree(arr);
    cout<<builstring(root);
}