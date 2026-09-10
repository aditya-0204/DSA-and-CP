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
Node*buildNode(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildNode(arr);
    root->right = buildNode(arr);
    return root;
}
int find_successor(Node* &successor,Node*root,int target){
    while(root!=nullptr){
        if(root->data<=target){
            root = root->right;
        }
        else{
            successor = root;
            root= root->left;
        }
    }
    return successor->data;
}
int main(){
    vector<int>arr = {5,2,1,-1,-1,4,3,-1,-1,-1,7,6,-1,-1,9,8,-1,-1,10,-1,-1};
    Node* root = buildNode(arr);
    Node* successor = nullptr;
    int target = 8;
    cout<<find_successor(successor,root,target)<<endl;
    
}