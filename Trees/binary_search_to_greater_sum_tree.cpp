#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left, *right;
    Node(int val){
        data = val;
        left = right=nullptr;
    }
};
Node* buildTree(vector<int>&arr){
    if(arr.empty()|| arr[0]==-1){
        return nullptr;
    }
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i = 1;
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
void reverseinorder(Node*root,int &sum){
    if(root==nullptr) return;
    reverseinorder(root->right,sum);
    sum+=root->data;
    root->data = sum;
    reverseinorder(root->left,sum);
}
void level_order_print(Node* root){
    if(root==nullptr) return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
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
int main(){
    vector<int>arr = {4,1,6,0,2,5,7,-1,-1,-1,3,-1,-1,-1,8};
    Node* root = buildTree(arr);
    int sum  =0;
    reverseinorder(root,sum);
    level_order_print(root);
    return 0;
}