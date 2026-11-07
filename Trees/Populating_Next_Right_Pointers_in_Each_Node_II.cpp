#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node* next;
    Node(int val){
        data = val;
        left = right = next = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty()) return nullptr;
    Node* root = new Node(arr[0]);
    queue<Node*> q;
    q.push(root);
    int i = 1;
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
Node* populate(Node* root){
    if(!root) return nullptr;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int size = q.size();
        vector<Node*>level;
        for(int i =0;i<size;i++){
            Node* node = q.front();
            q.pop();
            level.push_back(node);
            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }
        for(int i= 0;i<level.size()-1;i++){
            level[i]->next = level[i+1];
        }
        level[level.size()-1]->next = nullptr;
    }
    return root;
}
int main(){
    vector<int>arr = {1,2,3,4,5,-1,7};
    Node* root = buildtree(arr);
    Node* newn_root = populate(root);
    cout<<newn_root->data<<" ";
    
    return 0;
}