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
    if(arr.empty()) return nullptr;
    int i = 1;
    queue<Node*>q;
    Node* root = new Node(arr[0]);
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
int find_sum(Node*root, int target, int current,int &count){
    if(root==nullptr) return count;
    if(current==target){
        count++;
    }
    if(root->left){
        find_sum(root->left,target,current+root->left->data,count);
    }
    if(root->right){
        find_sum(root->right,target,current+root->right->data,count);
    }
    return count;
}
int main(){
    vector<int>arr = {10,5,-3,3,2,-1,11,3,-2,-1,1};
    int target = 8;
    Node* root = buildtree(arr);
    if(root==nullptr) {
        cout<<0<<endl;
        return 0;
    }
    queue<Node*>q;
    q.push(root);
    int count =0;
    while(!q.empty()){
        Node* node = q.front();
        q.pop();
        find_sum(node, target, node->data, count);
        if(node->left){
            q.push(node->left);
        }
        if(node->right){
            q.push(node->right);
        }
    }
    cout<<count<<endl;
}