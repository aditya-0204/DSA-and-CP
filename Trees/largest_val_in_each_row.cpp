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
static int ind = -1;
Node* buildtree(vector<int>&arr){ // if level order traversal is given
    if(arr.empty()||arr[0]==-1) return nullptr;
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i = 1;
    while(!q.empty() && i<arr.size()){
        Node* curr = q.front();
        q.pop();
        if(arr[i]!=-1){
            curr->left = new Node(arr[i]);
            q.push(curr->left);
        }
        i++;
        if(arr[i]!=-1 && i<arr.size()){
            curr->right = new Node(arr[i]);
            q.push(curr->right);
        }
        i++;
    }
    return root;

}
vector<int> max_at_each_level(Node*root){
    vector<int>ans;
    if(root==nullptr) return ans;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int size = q.size();
        int maxi = INT_MIN;
        for(int i=0;i<size;i++){
            Node* curr = q.front();
            q.pop();
            maxi = max(maxi,curr->data);
            if(curr->left){
                q.push(curr->left);
            }
            if(curr->right){
                q.push(curr->right);
            }
        }
        ans.push_back(maxi);
        
    }
}
int main(){
    vector<int>val = {1,3,2,5,3,-1,9};
    Node* root = buildtree(val);
    vector<int>ans = max_at_each_level(root);
    for(int i= 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}