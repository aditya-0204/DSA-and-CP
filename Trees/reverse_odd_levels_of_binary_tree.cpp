#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty()||arr[0]==-1)return nullptr;
    queue<Node*>q;
    Node* root = new Node(arr[0]);
    q.push(root);
    int i =1;
    while(!q.empty()){
        auto it = q.front();
        q.pop();
        if(i<arr.size()&& arr[i]!=-1){
            it->left = new Node(arr[i]);
            q.push(it->left);
        }
        i++;
        if(i<arr.size() && arr[i]!=-1){
            it->right = new Node(arr[i]);
            q.push(it->right);
        }
        i++;
    }
    return root;
}
void levelorder(Node*root){
    if(!root) return;
    queue<Node*>q;
    q.push(root);
    Node* tempnode;
    int level =0;
    while(!q.empty()){
        int sz = q.size();
        vector<Node*>temp;
        for(int i =0;i<sz;i++){
            auto it = q.front();
            q.pop();
            temp.push_back(it);
            if(it->left){
                q.push(it->left);
            }
            if(it->right){
                q.push(it->right);
            }
        }
        if(level%2==1){
            for(int i =0;i<sz/2;i++){
                swap(temp[i]->data,temp[sz-i-1]->data);
            }
        }
        level++;

    }
}
void print_level(Node*root){
    if(root==nullptr) return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        auto it =q.front();
        q.pop();
        cout<<it->data<<" ";
        if(it->left){
            q.push(it->left);
        }
        if(it->right){
            q.push(it->right);
        }
    }
}
int main(){
    vector<int>arr = {2,3,5,8,13,21,34};
    Node* root = buildtree(arr);
    levelorder(root);
    print_level(root);
    return 0;
}