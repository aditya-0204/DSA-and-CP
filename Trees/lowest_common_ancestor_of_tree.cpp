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
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
bool root_node_path(Node* root,int target,vector<int>&ans1){
    if(root==nullptr) return false;
    ans1.push_back(root->data);
    if(root->data == target) return true;
    if (root_node_path(root->left,target,ans1) || root_node_path(root->right,target,ans1)) return true;
    ans1.pop_back();
    return false;
    
}
int main() {
	// your code goes here
	vector<int>order={1,2,4,-1,-1,5,6,-1,-1,7,-1,-1,3,8,-1,-1,9,-1,-1};
	Node* root = buildtree(order);
	int  p = 5;
	int q = 9;
	vector<int>ans1;
	root_node_path(root,p,ans1);
	vector<int>ans2;
	root_node_path(root,q,ans2);
	int i  = 0;
	int ans = 0;
	while(i<ans1.size()&& i<ans2.size()){
	    if(ans1[i]==ans2[i]){
	        ans = ans1[i];
	    }
	    else break;
	    i++;
	}
	cout<<ans<<endl;

}
