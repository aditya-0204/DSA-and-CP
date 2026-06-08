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
static int ind = -1;
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
void childsum(Node* root){
    int child = 0;
    if(root==nullptr) return;
    if(root->left) child+=root->left->data;
    if(root->right) child+=root->right->data;
    if(child < root->data){
        if(root->left) root->left->data = root->data;
        if(root->right) root->right->data = root->data;
    }
    childsum(root->left);
    childsum(root->right);
    int total = 0;
    
    if(root->left) total+=root->left->data;
    if(root->right) total+= root->right->data;
    
    if(root->left || root->right){
        root->data = total;
    }
    
}
void print(Node* root){
    if(root==nullptr) return;
    cout<<root->data<<" ";
    print(root->left);
    print(root->right);
}
int main(){
    vector<int> values = {1,2,4,-1,-1,5,6,-1,-1,7,-1,-1,3,8,-1,-1,9,-1,-1};
    Node* root = buildtree(values);
    childsum(root);
    print(root);
    
}