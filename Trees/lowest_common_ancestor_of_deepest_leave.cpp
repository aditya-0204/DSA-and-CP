#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right;
    Node(int val){
        data  = val;
        left = right = nullptr;
    }
};
Node* buildTree(vector<int>&arr){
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
int count_depth(Node* root){
    if(!root) return 0;
    queue<Node*>q;
    q.push(root);
    int count =0;
    while(!q.empty()){
        int size = q.size();
        for(int i = 0;i<size;i++){
            Node* node = q.front();
            q.pop();
            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }
        count++;
    }
    return count;
}
Node* lowest_common(Node* root,int depth,int level){
   if(!root) return nullptr;
   if(level == depth-1) return root;
   Node* left = lowest_common(root->left,depth,level+1);
   Node* right = lowest_common(root->right,depth,level+1);
   if(left && right) return root;
   return left ? left : right;
}
int main(){
    vector<int> arr = {3,5,1,6,2,0,8,-1,-1,7,4};
    Node* root = buildTree(arr);
    Node* temp = root;
    int depth = count_depth(root);
    Node* ans = lowest_common(root,depth,0);
    if(ans) cout<<ans->data <<endl;
}