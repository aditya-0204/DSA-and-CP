#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right;
    Node(int val){
        data =val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty()) return nullptr;
    queue<Node*>q;
    Node* root = new Node(arr[0]);
    int i = 1;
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
Node* dfs(Node* root, unordered_set<int>&mp,vector<Node*>&arr){
    if(!root) return nullptr;
    root->left = dfs(root->left,mp,arr);
    root->right = dfs(root->right,mp,arr);
    if(mp.find(root->data)!=mp.end()){
        if(root->left){
            arr.push_back(root->left);
        }
        if(root->right){
            arr.push_back(root->right);
        }
        delete root;
        return nullptr;
    }
    return root;
}
vector<Node*> deleteNode(Node* root,unordered_set<int>&mp){
    vector<Node*>forest;
    root = dfs(root,mp,forest);
    if(root) forest.push_back(root);
    return forest;
}
int main(){
    vector<int>arr = {1,2,3,4,5,6,7}, to_delete = {3,5};
    unordered_set<int>mp(to_delete.begin(),to_delete.end());
    Node* root = buildtree(arr);
    vector<Node*>forest;
    forest = deleteNode(root,mp);
}