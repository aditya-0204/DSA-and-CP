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
    if(arr.empty()){
        return nullptr;
    }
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
int zigzag_length(Node* root, bool cond, int count, int &maxi){
    if(!root) return maxi;
    count++;
    maxi = max(maxi,count);
    if (cond) {
    zigzag_length(root->left, true, 1, maxi);
    zigzag_length(root->right, false, count, maxi);
}
else {
    zigzag_length(root->left, true, count, maxi);
    zigzag_length(root->right, false, 1, maxi);
}
    
}
int main(){
    vector<int>arr = {1,-1,1,1,1,-1,-1,1,1,-1,1,-1,-1,-1,1};
    Node* root = buildtree(arr);
    int count = 0;
    int maxi = 0;
    zigzag_length(root,true,count,maxi);
    cout<<maxi-1<<endl;
}