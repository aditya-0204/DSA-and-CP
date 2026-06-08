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
static int ind  = -1;
Node* buildtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = buildtree(arr);
    root->right = buildtree(arr);
    return root;
}
int maxi(Node* root){
    queue<pair<Node*,int>>q;
    if(!root) return 0;
    int ans = 0;
    q.push({root,0});
    while(!q.empty()){
        int sz= q.size();
        int mini = q.front().second;
        int first,last;
        for(int i =0;i<sz;i++){
            int curr = q.front().second-mini;
            Node* node = q.front().first;
            q.pop();
            if(i==0) first = curr;
            if(i==sz-1) last = curr;
            if(node->left){
                q.push({node->left,2*curr+1});
            }
            if(node->right){
                q.push({node->right,2*curr+2});
            }
        }
        ans = max(ans,last-first+1);
    }
    return ans;
}
int main() {
	// your code goes here
    vector<int> values = {1,2,4,-1,-1,5,6,-1,-1,7,-1,-1,3,8,-1,-1,9,-1,-1};
    Node* root = buildtree(values);
    int ans = maxi(root);
    cout<<ans<<endl;

}
