#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node *left, *right;
    Node(int val){
        data =val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty()) return nullptr;
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    int i =1;
    q.push(root);
    while(!q.empty()){
        auto node = q.front();
        q.pop();
        if(i<arr.size() && arr[i]!=-1){
            node->left = new Node(arr[i]);
            q.push(node->left);
        }
        i++;
        if(i<arr.size() && arr[i]!=-1){
            node->right  = new  Node(arr[i]);
            q.push(node->right);
        }
        i++;
    }
    return root;
}

int good_nodes(Node* root,int maxi, Node* curr,int &count){
    if(!curr) return count;
    if(curr->data>=maxi){
        count++;
    }
    maxi = max(maxi,curr->data);
    if(curr->left){
        good_nodes(root,maxi,curr->left,count);
    }
    if(curr->right){
        good_nodes(root,maxi,curr->right,count);
    }
    return count;
}
int main(){
    vector<int>arr = {3,3,-1,4,2};
    Node* root = buildtree(arr);
    int maxi = root->data;
    int count  = 0;
    cout<<good_nodes(root,maxi,root,count)<<endl;


}