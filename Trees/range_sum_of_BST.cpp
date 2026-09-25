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
Node* builtree(vector<int>&arr){
    if(arr.empty()) return nullptr;
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i = 1;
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
void total(Node* root , int low,int high,int &sum){
    if(root==nullptr) return ;
    if(root->data>=low && root->data<=high){
        sum+=root->data;
    }
    total(root->left,low,high,sum);
    total(root->right,low,high,sum);
}
int main(){
    vector<int>arr = {10,5,15,3,7,-1,18};
    int  low = 7, high = 15;
    Node* root = builtree(arr);
    int sum = 0;
    total(root,low,high,sum);
    cout<<sum<<endl;
}