#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty()){
        return nullptr;
    }
    Node* root =new Node(arr[0]);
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
        if(i<arr.size() && arr[i]!=-1){
            node->right = new Node(arr[i]);
            q.push(node->right);
        }
        i++;

    }
    return root;
}
int dfs(Node* root, int &moves){
    if(!root) return 0;
    int leftBalance = dfs(root->left,moves);
    int rightBalance = dfs(root->right,moves);
    moves+=abs(leftBalance)+abs(rightBalance);
    return root->data + leftBalance + rightBalance-1;

}
int main(){
    vector<int>arr = {3,0,0};
    Node* root = buildtree(arr);
    int moves = 0;
    dfs(root,moves);
    cout<<moves<<endl;

}