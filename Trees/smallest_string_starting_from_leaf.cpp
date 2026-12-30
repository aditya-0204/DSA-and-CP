#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left, *right;
    Node(int val){
        left =right =nullptr;
        data = val;
    }
};
Node* buildtree(vector<int>&arr){
    int n = arr.size();
    if(n==0 || arr[0]==-1) return nullptr;
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i = 1;
    while(!q.empty()){
        auto node = q.front();
        q.pop();
        if(i<n && arr[i]!=-1){
            node->left = new Node(arr[i]);
            q.push(node->left);
        }
        i++;
        if(i<n && arr[i]!=-1){
            node->right = new Node(arr[i]);
            q.push(node->right);
        }
        i++;
    }
    return root;
}
string dfs(Node* root, string ans){
    if(root==nullptr) return "~";
    ans = char(root->data+'a') + ans;
    if(root->left ==nullptr && root->right == nullptr){
        return ans;
    }
    string left = dfs(root->left, ans);
    string right = dfs(root->right,ans);
    return min(left,right);
}
int main(){
    vector<int>data = {0,1,2,3,4,3,4};
    Node* root = buildtree(data);
    string ans = "";
    cout<<dfs(root, ans)<<endl;

}