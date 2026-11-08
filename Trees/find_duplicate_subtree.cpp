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
    if(arr.empty()) return nullptr;
    queue<Node*>q;
    Node* root = new Node(arr[0]);
    int i =1;
    q.push(root);
    while(!q.empty()){
        Node* node  = q.front();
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
string serial(Node* root, unordered_map<string,int>&mp,vector<Node*>&ans){
    if(!root) return "#";
    string left = serial(root->left,mp,ans);
    string right = serial(root->right,mp,ans);
    string s = left+"," + right+"," + to_string(root->data);
    if(mp[s]==1) ans.push_back(root);
    mp[s]++;
    return s;

}
int main(){
    vector<int> arr= {1,2,3,4,-1,2,4,-1,-1,4};
    Node* root = buildtree(arr);
    unordered_map<string,int>mp;
    vector<Node*>ans;
    serial(root,mp,ans);
    for(auto it: ans){
        cout<<it->data<<" ";
    }

}