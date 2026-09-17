#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right = nullptr;
    Node(int val){
        data  = val;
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
int sum(Node* root,int total){
    if(!root) return 0; 
    total = total *10 +root->data;
    if(!root->left && !root->right){
        return total;
    }
    return sum(root->left,total)+sum(root->right,total);
}
int main(){
    vector<int>arr={4,9,5,-1,-1,1,-1,-1,0,-1,-1};
    Node* root = buildtree(arr);
    cout<<sum(root,0);

}