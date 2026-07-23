#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node *left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
// static int ind = -1;
//  Node* buildtree(vector<int>&arr){
//     ind++;
//     if(arr[ind]==-1) return nullptr;
//     Node* root = new Node(arr[ind]);
//     root->left = buildtree(arr);
//     root->right = buildtree(arr);
//     return root;
//  }
Node* helper(vector<int>&preordervalue,int prestart,int preend,vector<int>&inordervalue,int instart, int inend,map<int,int>&inmap){
    if(prestart>preend || instart>inend){
        return nullptr;
    }
    Node* root= new Node(preordervalue[prestart]);
    int inroot = inmap[preordervalue[prestart]];
    int numleft = inroot - instart;
    root->left  = helper(preordervalue,prestart+1,prestart+numleft,inordervalue,instart,inroot-1,inmap);
    root->right = helper(preordervalue,prestart+numleft+1,preend,inordervalue,inroot+1,inend,inmap);
    return root;

}
int main(){
    vector<int> preordervalue = {1,2,4,5,3,6,7};
    vector<int>inordervalue = {4,2,5,1,6,3,7};
    map<int,int>inmap;
    for(int i=0 ;i<inordervalue.size();i++){
        inmap[inordervalue[i]] = i;
    }
    cout<<helper(preordervalue,0,preordervalue.size()-1,inordervalue,0,inordervalue.size()-1,inmap)->data;
    return 0;
}