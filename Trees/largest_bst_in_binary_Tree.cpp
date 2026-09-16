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
Node* buildtree(vector<int>& arr){
    ind++;
    if(arr[ind] == -1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
struct Info{
    bool isBST;
    int mn;
    int mx;
    int sum;
};
int ans = 0;
Info solve(Node* root){
    if(root == nullptr){
        return {true, INT_MAX, INT_MIN, 0};
    }
    Info left = solve(root->left);
    Info right = solve(root->right);
    if(left.isBST && right.isBST &&
       root->data > left.mx &&
       root->data < right.mn){
        int sum = left.sum + right.sum + root->data;
        ans =max(ans, sum);
        int mn = min(root->data, left.mn);
        int mx = max(root->data, right.mx);
        return {true, mn, mx, sum};
    }
    return {false, 0, 0, 0};
}
int main(){
    vector<int> arr = {
        1, 4, 2, -1, -1, 4, -1, -1, 3, -1, 5, -1, -1
    };
    Node* root = buildtree(arr);
    solve(root);
    cout << ans << endl;
}