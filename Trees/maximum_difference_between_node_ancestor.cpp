#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty()){
        return nullptr;
    }
    int i = 1;
    Node* root= new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        Node* node = q.front();
        q.pop();
        if(i<arr.size() && arr[i]!=-1){
            node->left = new Node(arr[i]);
            q.push(node->left);
        }
        i++;
        if(i<arr.size() && arr[i]!=-1){
            node->right = new Node(arr[i]);
            q.push(node->right);
        }
        i++;
    }
    return root;
}
int find_max(Node* root, int maxi, int mini, int &ans){
    if(!root) return ans;
    ans = max({ans,abs(maxi-root->data),abs(mini-root->data)});
    mini = min(mini,root->data);
    maxi = max(maxi,root->data);
    find_max(root->left,maxi,mini,ans);
    find_max(root->right,maxi,mini,ans);
    return ans;
}
int main(){
    vector<int>arr = {8,3,10,1,6,-1,14,-1,-1,4,7,13};
    Node* root = buildtree(arr);
    int maxi = root->data;
    int ans = 0;
    int mini = root->data;
    cout<<find_max(root,maxi,mini,ans);
}