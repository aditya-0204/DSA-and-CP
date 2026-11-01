#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left,*right;
    Node(int val){
        data =val;
        left = right=nullptr;
    }
};
Node* buildtree(vector<int>arr){
    if(arr.empty()){
        return nullptr;
    }
    Node* root = new Node(arr[0]);
    int i = 1;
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
        if(i<arr.size()&& arr[i]!=-1){
            node->right = new Node(arr[i]);
            q.push(node->right);
        }
        i++;
    }
    return root;
}
void path_sum(Node* root, int current_val,vector<int>&path,vector<vector<int>>&ans,int targetsum){
    if(!root){
        return;
    }
    path.push_back(root->data);
    current_val+=root->data;
    if(!root->left && !root->right && current_val==targetsum){
        ans.push_back(path);
    }
    path_sum(root->left,current_val,path,ans,targetsum);
    path_sum(root->right,current_val,path,ans,targetsum);
    path.pop_back();
}
int main(){ 
    vector<int>arr = {5,4,8,11,-1,13,4,7,2,-1,-1,5,1};
    Node* root = buildtree(arr);
    vector<vector<int>>ans;
    vector<int>path;
    int current_val = 0;
    int targetsum =22;
    path_sum(root,current_val,path,ans,targetsum);
    for(int i = 0;i<ans.size();i++){
        for(int j = 0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}