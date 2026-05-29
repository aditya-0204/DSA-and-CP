#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left ,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};

static int ind = -1;
Node* buildTree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root= new Node(arr[ind]);
    root->left = buildTree(arr);
    root->right = buildTree(arr);
    return root;
}

void recursion(Node* root,int level,vector<int>&ans){
    if(root ==nullptr) return;
    if(ans.size()==level) ans.push_back(root->data);
    recursion(root->right,level+1,ans);
    recursion(root->left, level+1,ans);
}
int main() {
	// your code goes here
	vector<int>arr ={1,2,4,-1,-1,5,6,-1,-1,-1,3,-1,7,-1,-1};
	Node*root = buildTree(arr);
	vector<int>ans;
	recursion(root,0,ans);
	for(int i = 0;i<ans.size();i++){
	    cout<<ans[i]<<" ";
	}
}
