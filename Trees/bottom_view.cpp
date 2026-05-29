#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right;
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

vector<int>bottomview(Node* root){
    vector<int>ans;
    if(root==nullptr) return ans;
    map<int,int>mp;
    queue<pair<Node*,int>>qp;
    qp.push({root,0});
    while(!qp.empty()){
        auto it = qp.front();
        qp.pop();
        Node* node = it.first;
        int line = it.second;
        mp[line] = node->data;
        
        if(node->left){
            qp.push({node->left,line-1});
        }
        if(node->right){
            qp.push({node->right,line+1});
        }
    }
    for(auto it:mp){
        ans.push_back(it.second);
    }
    return ans;
}
int main() {
	// your code goes here
	vector<int>arr = {1,2,4,-1,-1,5,6,-1,-1,-1,3,-1,7,-1,-1};
	Node* root = buildtree(arr);
	vector<int>ans = bottomview(root);
	for(int i = 0;i<ans.size();i++){
	    cout<<ans[i]<<" ";
	}

}
