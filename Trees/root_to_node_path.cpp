#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left ;
    Node* right;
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

bool root_to_node(Node* root,int target,vector<int>&ans){
    if(root==nullptr) return false;
        ans.push_back(root->data);
    if(root->data==target){
        return true;
    }
    if(root_to_node(root->left,target,ans)||root_to_node(root->right,target,ans)) return true;
    ans.pop_back();
    return false;
}
int main() {
	// your code goes here
	vector<int> arr ={1,2,4,-1,-1,5,6,-1,-1,-1,3,-1,-7,-1,-1};
	int target = 6;
	Node* root = buildtree(arr);
	vector<int>ans;
	root_to_node(root,target,ans);
	for(int i = 0;i<ans.size();i++){
	    cout<<ans[i]<<" ";
	}
	  
}
