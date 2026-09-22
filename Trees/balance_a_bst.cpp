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
Node* buildtree(vector<int>&arr){
    if(arr.empty() || arr[0]==-1){
        return nullptr;   
    }
    Node* root = new Node(arr[0]);
    int i = 1;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        auto it = q.front();
        q.pop();
        if(i<arr.size() && arr[i]!=-1){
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

Node* convert(vector<int>&arr, int l, int r){
    if(l>r) return nullptr;
    int mid = l + (r-l)/2;
    Node* newroot = new Node(arr[mid]);
    newroot->left = convert(arr,l,mid-1);
    newroot->right = convert(arr,mid+1,r);
    return newroot;

}
void inorder(Node*root,vector<int>&ans){
    if(root==nullptr) return ;
    inorder(root->left, ans);
    ans.push_back(root->data);
    inorder(root->right,ans);

}
void level_order_traversal(Node*root){
    if(root==nullptr) return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int sz = q.size();
        for(int i =0;i<sz;i++){
            auto it = q.front();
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
    cout<<endl;
}
int main(){
    vector<int> arr = {1,-1,2,-1,3,-1,4,-1,-1};
    Node* root = buildtree(arr);
    vector<int>ans;
    inorder(root,ans);
    Node* newroot = convert(ans,0,ans.size()-1);
    level_order_traversal(newroot);
    return 0;
}