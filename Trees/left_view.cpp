#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};

static int ind = -1;
Node* builtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* node = new Node(arr[ind]);
    node->left = builtree(arr);
    node->right = builtree(arr);
    return node;
    
}

void leftview(Node* root ,int level ,vector<int>&ans){
    if(root==nullptr)return ;
    if(ans.size()==level) ans.push_back(root->data);
    leftview(root->left,level+1,ans);
    leftview(root->right,level+1,ans);
    
}

int main() {
	// your code goes here
	vector<int>arr = {1,2,4,-1,-1,5,6,-1,-1,-1,3,-1,7,-1,-1};
	Node*root = builtree(arr);
	vector<int>ans;
	leftview(root,0,ans);
	for(int i = 0;i<ans.size();i++){
	    cout<<ans[i]<<" ";
	}

}
