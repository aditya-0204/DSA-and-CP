#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node *left,*right;
    Node(int val){
        data = val;
        left = right= nullptr;
    }
};
static int ind = -1;

Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
void printtree(Node* root){
    if(root==nullptr) return;
    cout<<root->data<<" ";
    printtree(root->left);
    printtree(root->right);
}
int main(){
    vector<int>arr = {4,2,1,-1,-1,3,-1,-1,7,-1,-1};
    Node* root = buildtree(arr);
    int target_val = 5;
    Node* curr = root;
    while(curr!=nullptr){
        if(curr->data<target_val){
            if(curr->right!=nullptr){
                curr = curr->right;
            }
            else{
                curr->right = new Node(target_val);
                break;
            }
        }
        else{
            if(curr->left!=nullptr){
                curr = curr->left;
            }
            else{
                curr->left = new Node(target_val);
                break;
            }
        }
    }
    printtree(root);
}